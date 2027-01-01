#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDLMJDKPBGC_CTOR_OFFSET UNITYSDK_OFFSET(0x179CBFA0)
#define IDLMJDKPBGC_CCTOR_OFFSET UNITYSDK_OFFSET(0x179CCA60)
#define IDLMJDKPBGC_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0x179CBFB0)
#define IDLMJDKPBGC_IADHKDLCEKO_OFFSET UNITYSDK_OFFSET(0x179CBFC0)
#define IDLMJDKPBGC_ADNANIOABOO_OFFSET UNITYSDK_OFFSET(0x179CBFD0)
#define IDLMJDKPBGC_HINCOLADLIL_OFFSET UNITYSDK_OFFSET(0x179CC120)
#define IDLMJDKPBGC_BIKEBDGMFCC_OFFSET UNITYSDK_OFFSET(0x179CC910)
#define IDLMJDKPBGC_MOLBPDIMKDD_OFFSET UNITYSDK_OFFSET(0x179CC990)
#define IDLMJDKPBGC_FPKGPDAEDLD_OFFSET UNITYSDK_OFFSET(0x179CC1C0)
#define IDLMJDKPBGC_MGGOPHDIAFH_OFFSET UNITYSDK_OFFSET(0x179CC390)
#define IDLMJDKPBGC_DGAIEKHCCNB_OFFSET UNITYSDK_OFFSET(0x179CC550)
#define IDLMJDKPBGC_HAOKAKJDGKL_OFFSET UNITYSDK_OFFSET(0x179CC9F0)

namespace offsets {
struct IDLMJDKPBGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80445u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCIFKMOMPOL = 0x10u;
    static constexpr ::std::size_t kField_DAENOGJCGFK = 0x18u;
    static constexpr ::std::size_t kField_OFMHHIAOEHK = 0x20u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x28u;
    static constexpr ::std::uint32_t kStatic_FPOCGJNJIAH = 0x1F130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179CBFA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x179CCA60u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0x179CBFB0u;
    static constexpr ::std::uintptr_t kRva_IADHKDLCEKO = 0x179CBFC0u;
    static constexpr ::std::uintptr_t kRva_ADNANIOABOO = 0x179CBFD0u;
    static constexpr ::std::uintptr_t kRva_HINCOLADLIL = 0x179CC120u;
    static constexpr ::std::uintptr_t kRva_BIKEBDGMFCC = 0x179CC910u;
    static constexpr ::std::uintptr_t kRva_MOLBPDIMKDD = 0x179CC990u;
    static constexpr ::std::uintptr_t kRva_FPKGPDAEDLD = 0x179CC1C0u;
    static constexpr ::std::uintptr_t kRva_MGGOPHDIAFH = 0x179CC390u;
    static constexpr ::std::uintptr_t kRva_DGAIEKHCCNB = 0x179CC550u;
    static constexpr ::std::uintptr_t kRva_HAOKAKJDGKL = 0x179CC9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDLMJDKPBGC_TypeDefinitionIndex = 80445u;
#pragma pack(push, 1)
class IDLMJDKPBGC : public ::Il2CppObject {
public:
    using APOGKGKJMOF = ::IDLMJDKPBGC__APOGKGKJMOF;
    ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* KCIFKMOMPOL; // 0x10
    ::Il2CppObject* DAENOGJCGFK; // 0x18
    ::RPG::GameCore::FiveDimVCameraBlendConfig* OFMHHIAOEHK; // 0x20
    ::System::Boolean FMNEEONAMNO; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::FiveDimVCameraBlendConfig** StaticGet_FPOCGJNJIAH() noexcept {
        return reinterpret_cast<::RPG::GameCore::FiveDimVCameraBlendConfig**>(::Il2CppClass::GetStaticFieldFromIndex(IDLMJDKPBGC_TypeDefinitionIndex, 0x1F130u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179CBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLMJDKPBGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLMJDKPBGC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x179CCA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLMJDKPBGC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLMJDKPBGC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0x179CBFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLMJDKPBGC_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLMJDKPBGC_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IADHKDLCEKO = ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_IADHKDLCEKO { static constexpr ::std::uintptr_t rva = 0x179CBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IADHKDLCEKO"; using Fn = Fn_IADHKDLCEKO; };
    ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* IADHKDLCEKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLMJDKPBGC_IADHKDLCEKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLMJDKPBGC_IADHKDLCEKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADNANIOABOO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, ::RPG::GameCore::FiveDimVCameraBlendConfig*, const ::MethodInfo*);
    struct Hook_ADNANIOABOO { static constexpr ::std::uintptr_t rva = 0x179CBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADNANIOABOO"; using Fn = Fn_ADNANIOABOO; };
    ::System::Void ADNANIOABOO(::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a1, ::RPG::GameCore::FiveDimVCameraBlendConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLMJDKPBGC_ADNANIOABOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, ::RPG::GameCore::FiveDimVCameraBlendConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLMJDKPBGC_ADNANIOABOO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HINCOLADLIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HINCOLADLIL { static constexpr ::std::uintptr_t rva = 0x179CC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HINCOLADLIL"; using Fn = Fn_HINCOLADLIL; };
    ::System::Void HINCOLADLIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLMJDKPBGC_HINCOLADLIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLMJDKPBGC_HINCOLADLIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIKEBDGMFCC = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimVCameraBlendConfig*, const ::MethodInfo*);
    struct Hook_BIKEBDGMFCC { static constexpr ::std::uintptr_t rva = 0x179CC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKEBDGMFCC"; using Fn = Fn_BIKEBDGMFCC; };
    ::System::Void BIKEBDGMFCC(::RPG::GameCore::FiveDimVCameraBlendConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLMJDKPBGC_BIKEBDGMFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimVCameraBlendConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLMJDKPBGC_BIKEBDGMFCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOLBPDIMKDD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MOLBPDIMKDD { static constexpr ::std::uintptr_t rva = 0x179CC990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOLBPDIMKDD"; using Fn = Fn_MOLBPDIMKDD; };
    ::System::Boolean MOLBPDIMKDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLMJDKPBGC_MOLBPDIMKDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLMJDKPBGC_MOLBPDIMKDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPKGPDAEDLD = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FPKGPDAEDLD { static constexpr ::std::uintptr_t rva = 0x179CC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKGPDAEDLD"; using Fn = Fn_FPKGPDAEDLD; };
    static ::System::Void FPKGPDAEDLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLMJDKPBGC_FPKGPDAEDLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLMJDKPBGC_FPKGPDAEDLD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MGGOPHDIAFH = ::System::Void (*)(::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, const ::MethodInfo*);
    struct Hook_MGGOPHDIAFH { static constexpr ::std::uintptr_t rva = 0x179CC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGGOPHDIAFH"; using Fn = Fn_MGGOPHDIAFH; };
    static ::System::Void MGGOPHDIAFH(::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLMJDKPBGC_MGGOPHDIAFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLMJDKPBGC_MGGOPHDIAFH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DGAIEKHCCNB = ::System::Void (*)(::RPG::GameCore::FiveDimVCameraBlendConfig*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, const ::MethodInfo*);
    struct Hook_DGAIEKHCCNB { static constexpr ::std::uintptr_t rva = 0x179CC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGAIEKHCCNB"; using Fn = Fn_DGAIEKHCCNB; };
    static ::System::Void DGAIEKHCCNB(::RPG::GameCore::FiveDimVCameraBlendConfig* a1, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLMJDKPBGC_DGAIEKHCCNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::FiveDimVCameraBlendConfig*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLMJDKPBGC_DGAIEKHCCNB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HAOKAKJDGKL = ::System::Void (*)(::RPG::GameCore::FiveDimVCameraBlendHint, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_HAOKAKJDGKL { static constexpr ::std::uintptr_t rva = 0x179CC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAOKAKJDGKL"; using Fn = Fn_HAOKAKJDGKL; };
    static ::System::Void HAOKAKJDGKL(::RPG::GameCore::FiveDimVCameraBlendHint a1, ::Cinemachine::CinemachineVirtualCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLMJDKPBGC_HAOKAKJDGKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::FiveDimVCameraBlendHint, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLMJDKPBGC_HAOKAKJDGKL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDLMJDKPBGC) == 0x30, "IDLMJDKPBGC size mismatch");
static_assert(offsetof(IDLMJDKPBGC, KCIFKMOMPOL) == 0x10, "IDLMJDKPBGC.KCIFKMOMPOL offset mismatch");
static_assert(offsetof(IDLMJDKPBGC, DAENOGJCGFK) == 0x18, "IDLMJDKPBGC.DAENOGJCGFK offset mismatch");
static_assert(offsetof(IDLMJDKPBGC, OFMHHIAOEHK) == 0x20, "IDLMJDKPBGC.OFMHHIAOEHK offset mismatch");
static_assert(offsetof(IDLMJDKPBGC, FMNEEONAMNO) == 0x28, "IDLMJDKPBGC.FMNEEONAMNO offset mismatch");
UNITYSDK_DIAG_POP
