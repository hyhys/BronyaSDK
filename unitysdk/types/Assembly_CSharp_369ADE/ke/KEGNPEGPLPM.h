#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KEGNPEGPLPM_CTOR_OFFSET UNITYSDK_OFFSET(0xC2EFDC0)
#define KEGNPEGPLPM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2EFE00)
#define KEGNPEGPLPM_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC2EFE50)
#define KEGNPEGPLPM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC2EFF30)
#define KEGNPEGPLPM_OFCMDOGNOEP_OFFSET UNITYSDK_OFFSET(0xC2F00E0)
#define KEGNPEGPLPM_JAPPEMNCJMK_OFFSET UNITYSDK_OFFSET(0xC2F05B0)
#define KEGNPEGPLPM_MCGPBDMBBDD_OFFSET UNITYSDK_OFFSET(0xC2F07D0)
#define KEGNPEGPLPM_IGKBJCNJGMF_OFFSET UNITYSDK_OFFSET(0xC2F0880)
#define KEGNPEGPLPM_FGMBBDNAKJB_OFFSET UNITYSDK_OFFSET(0xC2F0970)
#define KEGNPEGPLPM_PBFOFDPFCPH_OFFSET UNITYSDK_OFFSET(0xC2F1540)
#define KEGNPEGPLPM_EALGGCNBLDN_OFFSET UNITYSDK_OFFSET(0xC2F1590)

namespace offsets {
struct KEGNPEGPLPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72808u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHJKALAEADF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2EFDC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2EFE00u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC2EFE50u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC2EFF30u;
    static constexpr ::std::uintptr_t kRva_OFCMDOGNOEP = 0xC2F00E0u;
    static constexpr ::std::uintptr_t kRva_JAPPEMNCJMK = 0xC2F05B0u;
    static constexpr ::std::uintptr_t kRva_MCGPBDMBBDD = 0xC2F07D0u;
    static constexpr ::std::uintptr_t kRva_IGKBJCNJGMF = 0xC2F0880u;
    static constexpr ::std::uintptr_t kRva_FGMBBDNAKJB = 0xC2F0970u;
    static constexpr ::std::uintptr_t kRva_PBFOFDPFCPH = 0xC2F1540u;
    static constexpr ::std::uintptr_t kRva_EALGGCNBLDN = 0xC2F1590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEGNPEGPLPM_TypeDefinitionIndex = 72808u;
#pragma pack(push, 1)
class KEGNPEGPLPM : public ::Il2CppObject {
public:
    ::Il2CppList<::KJCHLFOFENJ*>* DHJKALAEADF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2EFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGNPEGPLPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGNPEGPLPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2EFE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGNPEGPLPM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGNPEGPLPM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC2EFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGNPEGPLPM_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGNPEGPLPM_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC2EFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGNPEGPLPM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGNPEGPLPM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFCMDOGNOEP = ::RPG::GameCore::VCameraShakeV2* (*)(::RPG::GameCore::VCameraShakeV2*, ::RPG::GameCore::VCameraOverrideShakeV2*, const ::MethodInfo*);
    struct Hook_OFCMDOGNOEP { static constexpr ::std::uintptr_t rva = 0xC2F00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFCMDOGNOEP"; using Fn = Fn_OFCMDOGNOEP; };
    static ::RPG::GameCore::VCameraShakeV2* OFCMDOGNOEP(::RPG::GameCore::VCameraShakeV2* a1, ::RPG::GameCore::VCameraOverrideShakeV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGNPEGPLPM_OFCMDOGNOEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VCameraShakeV2* (*)(::RPG::GameCore::VCameraShakeV2*, ::RPG::GameCore::VCameraOverrideShakeV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGNPEGPLPM_OFCMDOGNOEP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JAPPEMNCJMK = ::KJCHLFOFENJ* (*)(void*, ::RPG::GameCore::VCameraShakeV2*, ::RPG::GameCore::VCameraOverrideShakeV2*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_JAPPEMNCJMK { static constexpr ::std::uintptr_t rva = 0xC2F05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAPPEMNCJMK"; using Fn = Fn_JAPPEMNCJMK; };
    ::KJCHLFOFENJ* JAPPEMNCJMK(::RPG::GameCore::VCameraShakeV2* a1, ::RPG::GameCore::VCameraOverrideShakeV2* a2, ::RPG::GameCore::GameEntity* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGNPEGPLPM_JAPPEMNCJMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJCHLFOFENJ* (*)(void*, ::RPG::GameCore::VCameraShakeV2*, ::RPG::GameCore::VCameraOverrideShakeV2*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGNPEGPLPM_JAPPEMNCJMK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MCGPBDMBBDD = ::System::Void (*)(void*, ::KJCHLFOFENJ*, const ::MethodInfo*);
    struct Hook_MCGPBDMBBDD { static constexpr ::std::uintptr_t rva = 0xC2F07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCGPBDMBBDD"; using Fn = Fn_MCGPBDMBBDD; };
    ::System::Void MCGPBDMBBDD(::KJCHLFOFENJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGNPEGPLPM_MCGPBDMBBDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJCHLFOFENJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGNPEGPLPM_MCGPBDMBBDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGKBJCNJGMF = ::System::Void (*)(void*, ::KJCHLFOFENJ*, const ::MethodInfo*);
    struct Hook_IGKBJCNJGMF { static constexpr ::std::uintptr_t rva = 0xC2F0880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGKBJCNJGMF"; using Fn = Fn_IGKBJCNJGMF; };
    ::System::Void IGKBJCNJGMF(::KJCHLFOFENJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGNPEGPLPM_IGKBJCNJGMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJCHLFOFENJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGNPEGPLPM_IGKBJCNJGMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGMBBDNAKJB = ::System::Void (*)(void*, ::Il2CppObject**, ::UnityEngine::Vector3*, ::Il2CppObject**, ::UnityEngine::Vector3*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FGMBBDNAKJB { static constexpr ::std::uintptr_t rva = 0xC2F0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGMBBDNAKJB"; using Fn = Fn_FGMBBDNAKJB; };
    ::System::Void FGMBBDNAKJB(::Il2CppObject** a1, ::UnityEngine::Vector3* a2, ::Il2CppObject** a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::UnityEngine::Vector3 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGNPEGPLPM_FGMBBDNAKJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, ::UnityEngine::Vector3*, ::Il2CppObject**, ::UnityEngine::Vector3*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGNPEGPLPM_FGMBBDNAKJB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_PBFOFDPFCPH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PBFOFDPFCPH { static constexpr ::std::uintptr_t rva = 0xC2F1540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBFOFDPFCPH"; using Fn = Fn_PBFOFDPFCPH; };
    ::System::Int32 PBFOFDPFCPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGNPEGPLPM_PBFOFDPFCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGNPEGPLPM_PBFOFDPFCPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EALGGCNBLDN = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EALGGCNBLDN { static constexpr ::std::uintptr_t rva = 0xC2F1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALGGCNBLDN"; using Fn = Fn_EALGGCNBLDN; };
    ::Il2CppObject* EALGGCNBLDN(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGNPEGPLPM_EALGGCNBLDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGNPEGPLPM_EALGGCNBLDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEGNPEGPLPM) == 0x18, "KEGNPEGPLPM size mismatch");
static_assert(offsetof(KEGNPEGPLPM, DHJKALAEADF) == 0x10, "KEGNPEGPLPM.DHJKALAEADF offset mismatch");
UNITYSDK_DIAG_POP
