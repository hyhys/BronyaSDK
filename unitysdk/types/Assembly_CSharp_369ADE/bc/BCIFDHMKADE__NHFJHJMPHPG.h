#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCIFDHMKADE__MOLGFOGEGHP.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BCIFDHMKADE_NHFJHJMPHPG_CTOR_OFFSET UNITYSDK_OFFSET(0xBB09F60)
#define BCIFDHMKADE_NHFJHJMPHPG_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xBB0A500)
#define BCIFDHMKADE_NHFJHJMPHPG_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xBB0A810)
#define BCIFDHMKADE_NHFJHJMPHPG_POAACIDJOKM_OFFSET UNITYSDK_OFFSET(0xBB0ABE0)

namespace offsets {
struct BCIFDHMKADE__NHFJHJMPHPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83281u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOGCFJCMFLD = 0x20u;
    static constexpr ::std::size_t kField_MNOKAIAOCPH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB09F60u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xBB0A500u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xBB0A810u;
    static constexpr int kSlot_PAGKOAEOLKA = 6;
    static constexpr ::std::uintptr_t kRva_POAACIDJOKM = 0xBB0ABE0u;
    static constexpr int kSlot_POAACIDJOKM = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCIFDHMKADE__NHFJHJMPHPG_TypeDefinitionIndex = 83281u;
#pragma pack(push, 1)
class BCIFDHMKADE__NHFJHJMPHPG : public ::BCIFDHMKADE__MOLGFOGEGHP {
public:
    ::UnityEngine::Vector3 KOGCFJCMFLD; // 0x20
    ::UnityEngine::Vector3 MNOKAIAOCPH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BCIFDHMKADE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB09F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BCIFDHMKADE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_NHFJHJMPHPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCIFDHMKADE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_NHFJHJMPHPG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::BCIFDHMKADE__CameraState, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xBB0A500u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::BCIFDHMKADE__CameraState a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_NHFJHJMPHPG_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCIFDHMKADE__CameraState, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_NHFJHJMPHPG_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::BCIFDHMKADE__CameraState a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xBB0A810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_NHFJHJMPHPG_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_NHFJHJMPHPG_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_POAACIDJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POAACIDJOKM { static constexpr ::std::uintptr_t rva = 0xBB0ABE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "POAACIDJOKM"; using Fn = Fn_POAACIDJOKM; };
    ::System::Void POAACIDJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_NHFJHJMPHPG_POAACIDJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_NHFJHJMPHPG_POAACIDJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_POAACIDJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCIFDHMKADE__NHFJHJMPHPG) == 0x38, "BCIFDHMKADE__NHFJHJMPHPG size mismatch");
static_assert(offsetof(BCIFDHMKADE__NHFJHJMPHPG, KOGCFJCMFLD) == 0x20, "BCIFDHMKADE__NHFJHJMPHPG.KOGCFJCMFLD offset mismatch");
static_assert(offsetof(BCIFDHMKADE__NHFJHJMPHPG, MNOKAIAOCPH) == 0x2C, "BCIFDHMKADE__NHFJHJMPHPG.MNOKAIAOCPH offset mismatch");
UNITYSDK_DIAG_POP
