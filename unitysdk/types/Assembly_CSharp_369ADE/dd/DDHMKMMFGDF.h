#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cc/CCEJFGMOHGP.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DDHMKMMFGDF_CTOR_OFFSET UNITYSDK_OFFSET(0xFB684E0)
#define DDHMKMMFGDF_BPMGPFLHPLC_OFFSET UNITYSDK_OFFSET(0xFB65FE0)
#define DDHMKMMFGDF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFB66030)
#define DDHMKMMFGDF_LFIFIEGFMOM_OFFSET UNITYSDK_OFFSET(0xFB662F0)
#define DDHMKMMFGDF_EHEBJOCEJCJ_OFFSET UNITYSDK_OFFSET(0xFB66590)
#define DDHMKMMFGDF_OOFIFMBFGEN_OFFSET UNITYSDK_OFFSET(0xFB67220)
#define DDHMKMMFGDF_CLEAR_OFFSET UNITYSDK_OFFSET(0xFB68420)

namespace offsets {
struct DDHMKMMFGDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80624u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIPGEBIACHF = 0x20u;
    static constexpr ::std::size_t kField_NHHMNFGCKJL = 0x28u;
    static constexpr ::std::size_t kField_KNGHDCLCHOL = 0x30u;
    static constexpr ::std::size_t kField_FLHOEGBFPJB = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB684E0u;
    static constexpr ::std::uintptr_t kRva_BPMGPFLHPLC = 0xFB65FE0u;
    static constexpr int kSlot_BPMGPFLHPLC = 30;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFB66030u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_LFIFIEGFMOM = 0xFB662F0u;
    static constexpr int kSlot_LFIFIEGFMOM = 10;
    static constexpr ::std::uintptr_t kRva_EHEBJOCEJCJ = 0xFB66590u;
    static constexpr ::std::uintptr_t kRva_OOFIFMBFGEN = 0xFB67220u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFB68420u;
    static constexpr int kSlot_Clear = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDHMKMMFGDF_TypeDefinitionIndex = 80624u;
#pragma pack(push, 1)
class DDHMKMMFGDF : public ::CCEJFGMOHGP {
public:
    ::Il2CppArray<::UnityEngine::RaycastHit>* KIPGEBIACHF; // 0x20
    ::Il2CppArray<::UnityEngine::Vector3>* NHHMNFGCKJL; // 0x28
    ::System::Int32 KNGHDCLCHOL; // 0x30
    ::System::Single FLHOEGBFPJB; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB684E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKMMFGDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKMMFGDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPMGPFLHPLC = ::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_BPMGPFLHPLC { static constexpr ::std::uintptr_t rva = 0xFB65FE0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BPMGPFLHPLC"; using Fn = Fn_BPMGPFLHPLC; };
    ::RPG::Client::LittleGame::FiveDim::PropMoveState BPMGPFLHPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKMMFGDF_BPMGPFLHPLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKMMFGDF_BPMGPFLHPLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::FiveDim::PropMoveState CallVirtual_BPMGPFLHPLC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::FiveDim::PropMoveState>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFB66030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::POHNBOACDHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKMMFGDF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKMMFGDF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::POHNBOACDHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LFIFIEGFMOM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LFIFIEGFMOM { static constexpr ::std::uintptr_t rva = 0xFB662F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LFIFIEGFMOM"; using Fn = Fn_LFIFIEGFMOM; };
    ::System::Void LFIFIEGFMOM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKMMFGDF_LFIFIEGFMOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKMMFGDF_LFIFIEGFMOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LFIFIEGFMOM(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_EHEBJOCEJCJ = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::Vector3>**, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_EHEBJOCEJCJ { static constexpr ::std::uintptr_t rva = 0xFB66590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHEBJOCEJCJ"; using Fn = Fn_EHEBJOCEJCJ; };
    ::System::Void EHEBJOCEJCJ(::UnityEngine::Vector3* a1, ::Il2CppArray<::UnityEngine::Vector3>** a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKMMFGDF_EHEBJOCEJCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::Il2CppArray<::UnityEngine::Vector3>**, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKMMFGDF_EHEBJOCEJCJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OOFIFMBFGEN = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OOFIFMBFGEN { static constexpr ::std::uintptr_t rva = 0xFB67220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFIFMBFGEN"; using Fn = Fn_OOFIFMBFGEN; };
    ::System::Boolean OOFIFMBFGEN(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKMMFGDF_OOFIFMBFGEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKMMFGDF_OOFIFMBFGEN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFB68420u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKMMFGDF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKMMFGDF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDHMKMMFGDF) == 0x38, "DDHMKMMFGDF size mismatch");
static_assert(offsetof(DDHMKMMFGDF, KIPGEBIACHF) == 0x20, "DDHMKMMFGDF.KIPGEBIACHF offset mismatch");
static_assert(offsetof(DDHMKMMFGDF, NHHMNFGCKJL) == 0x28, "DDHMKMMFGDF.NHHMNFGCKJL offset mismatch");
static_assert(offsetof(DDHMKMMFGDF, KNGHDCLCHOL) == 0x30, "DDHMKMMFGDF.KNGHDCLCHOL offset mismatch");
static_assert(offsetof(DDHMKMMFGDF, FLHOEGBFPJB) == 0x34, "DDHMKMMFGDF.FLHOEGBFPJB offset mismatch");
UNITYSDK_DIAG_POP
