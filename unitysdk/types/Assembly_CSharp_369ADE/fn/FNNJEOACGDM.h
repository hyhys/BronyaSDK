#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKHNHEBKPPI.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FNNJEOACGDM_CTOR_OFFSET UNITYSDK_OFFSET(0x172F1C30)
#define FNNJEOACGDM_CCTOR_OFFSET UNITYSDK_OFFSET(0x172F2790)
#define FNNJEOACGDM_POSTPROCESS_OFFSET UNITYSDK_OFFSET(0x172F1C40)
#define FNNJEOACGDM_PCCKKGDHPHF_OFFSET UNITYSDK_OFFSET(0x172F2020)
#define FNNJEOACGDM_FLFEAADPAPE_OFFSET UNITYSDK_OFFSET(0x172F2390)

namespace offsets {
struct FNNJEOACGDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68343u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBDCBFMFAOE = 0x10u;
    static constexpr ::std::uint32_t kStatic_KFGOCGLJIAH = 0x100B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172F1C30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x172F2790u;
    static constexpr ::std::uintptr_t kRva_PostProcess = 0x172F1C40u;
    static constexpr int kSlot_PostProcess = 4;
    static constexpr ::std::uintptr_t kRva_PCCKKGDHPHF = 0x172F2020u;
    static constexpr ::std::uintptr_t kRva_FLFEAADPAPE = 0x172F2390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNNJEOACGDM_TypeDefinitionIndex = 68343u;
#pragma pack(push, 1)
class FNNJEOACGDM : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* FBDCBFMFAOE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_KFGOCGLJIAH() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(FNNJEOACGDM_TypeDefinitionIndex, 0x100B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172F1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNJEOACGDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNJEOACGDM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x172F2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNJEOACGDM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNJEOACGDM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PostProcess = ::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, ::FIMAFJNMOGM*, ::PKHNHEBKPPI, const ::MethodInfo*);
    struct Hook_PostProcess { static constexpr ::std::uintptr_t rva = 0x172F1C40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PostProcess"; using Fn = Fn_PostProcess; };
    ::System::String* PostProcess(::System::String* a1, ::Il2CppObject* a2, ::FIMAFJNMOGM* a3, ::PKHNHEBKPPI a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNJEOACGDM_POSTPROCESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, ::FIMAFJNMOGM*, ::PKHNHEBKPPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNJEOACGDM_POSTPROCESS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::String* CallVirtual_PostProcess(::System::String* a1, ::Il2CppObject* a2, ::FIMAFJNMOGM* a3, ::PKHNHEBKPPI a4) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_PCCKKGDHPHF = ::System::String* (*)(::RPG::GameCore::FixPoint, ::BAFCAJNDAOJ*, ::PKHNHEBKPPI, const ::MethodInfo*);
    struct Hook_PCCKKGDHPHF { static constexpr ::std::uintptr_t rva = 0x172F2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCCKKGDHPHF"; using Fn = Fn_PCCKKGDHPHF; };
    static ::System::String* PCCKKGDHPHF(::RPG::GameCore::FixPoint a1, ::BAFCAJNDAOJ* a2, ::PKHNHEBKPPI a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNJEOACGDM_PCCKKGDHPHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::FixPoint, ::BAFCAJNDAOJ*, ::PKHNHEBKPPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNJEOACGDM_PCCKKGDHPHF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FLFEAADPAPE = ::MBIMFJCHINA* (*)(::BAFCAJNDAOJ*, const ::MethodInfo*);
    struct Hook_FLFEAADPAPE { static constexpr ::std::uintptr_t rva = 0x172F2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFEAADPAPE"; using Fn = Fn_FLFEAADPAPE; };
    static ::MBIMFJCHINA* FLFEAADPAPE(::BAFCAJNDAOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNJEOACGDM_FLFEAADPAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBIMFJCHINA* (*)(::BAFCAJNDAOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNJEOACGDM_FLFEAADPAPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNNJEOACGDM) == 0x18, "FNNJEOACGDM size mismatch");
static_assert(offsetof(FNNJEOACGDM, FBDCBFMFAOE) == 0x10, "FNNJEOACGDM.FBDCBFMFAOE offset mismatch");
UNITYSDK_DIAG_POP
