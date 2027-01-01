#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define HKIMBNBAGJA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1781AB40)
#define HKIMBNBAGJA_KGLGIOFOODK_OFFSET UNITYSDK_OFFSET(0x17819A20)
#define HKIMBNBAGJA_CCIKCBFLPCC_OFFSET UNITYSDK_OFFSET(0x17819C90)
#define HKIMBNBAGJA_BFFOABNBGDK_OFFSET UNITYSDK_OFFSET(0x17819E60)
#define HKIMBNBAGJA_APODPKJBIHJ_OFFSET UNITYSDK_OFFSET(0x1781A030)
#define HKIMBNBAGJA_PNBCOIKPMEA_OFFSET UNITYSDK_OFFSET(0x1781A120)
#define HKIMBNBAGJA_CCIKCBFLPCC_OFFSET_2 UNITYSDK_OFFSET(0x1781A1A0)
#define HKIMBNBAGJA_NNOFFBBODFG_OFFSET UNITYSDK_OFFSET(0x1781A550)
#define HKIMBNBAGJA_EGJHCGHNOGK_OFFSET UNITYSDK_OFFSET(0x1781A890)

namespace offsets {
struct HKIMBNBAGJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77472u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EBAMJBAHGIB = 0x16650u;
    static constexpr ::std::uint32_t kStatic_OOEBFCMJMBJ = 0x16680u;
    static constexpr ::std::uint32_t kStatic_ADKIAOLDKGM = 0x166B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1781AB40u;
    static constexpr ::std::uintptr_t kRva_KGLGIOFOODK = 0x17819A20u;
    static constexpr ::std::uintptr_t kRva_CCIKCBFLPCC = 0x17819C90u;
    static constexpr ::std::uintptr_t kRva_BFFOABNBGDK = 0x17819E60u;
    static constexpr ::std::uintptr_t kRva_APODPKJBIHJ = 0x1781A030u;
    static constexpr ::std::uintptr_t kRva_PNBCOIKPMEA = 0x1781A120u;
    static constexpr ::std::uintptr_t kRva_CCIKCBFLPCC_2 = 0x1781A1A0u;
    static constexpr ::std::uintptr_t kRva_NNOFFBBODFG = 0x1781A550u;
    static constexpr ::std::uintptr_t kRva_EGJHCGHNOGK = 0x1781A890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKIMBNBAGJA_TypeDefinitionIndex = 77472u;
#pragma pack(push, 1)
class HKIMBNBAGJA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::RaycastHit* StaticGet_EBAMJBAHGIB() noexcept {
        return reinterpret_cast<::UnityEngine::RaycastHit*>(::Il2CppClass::GetStaticFieldFromIndex(HKIMBNBAGJA_TypeDefinitionIndex, 0x16650u));
    }
    [[nodiscard]] static ::UnityEngine::RaycastHit* StaticGet_OOEBFCMJMBJ() noexcept {
        return reinterpret_cast<::UnityEngine::RaycastHit*>(::Il2CppClass::GetStaticFieldFromIndex(HKIMBNBAGJA_TypeDefinitionIndex, 0x16680u));
    }
    [[nodiscard]] static ::UnityEngine::RaycastHit* StaticGet_ADKIAOLDKGM() noexcept {
        return reinterpret_cast<::UnityEngine::RaycastHit*>(::Il2CppClass::GetStaticFieldFromIndex(HKIMBNBAGJA_TypeDefinitionIndex, 0x166B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1781AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIMBNBAGJA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIMBNBAGJA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KGLGIOFOODK = ::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_KGLGIOFOODK { static constexpr ::std::uintptr_t rva = 0x17819A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGLGIOFOODK"; using Fn = Fn_KGLGIOFOODK; };
    static ::System::Boolean KGLGIOFOODK(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIMBNBAGJA_KGLGIOFOODK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIMBNBAGJA_KGLGIOFOODK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CCIKCBFLPCC = ::RPG::Client::ActivityAlley::AlleyPackComponent* (*)(const ::MethodInfo*);
    struct Hook_CCIKCBFLPCC { static constexpr ::std::uintptr_t rva = 0x17819C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCIKCBFLPCC"; using Fn = Fn_CCIKCBFLPCC; };
    static ::RPG::Client::ActivityAlley::AlleyPackComponent* CCIKCBFLPCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIMBNBAGJA_CCIKCBFLPCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackComponent* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIMBNBAGJA_CCIKCBFLPCC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BFFOABNBGDK = ::RPG::Client::ActivityAlley::AlleyPackAnchor* (*)(const ::MethodInfo*);
    struct Hook_BFFOABNBGDK { static constexpr ::std::uintptr_t rva = 0x17819E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFFOABNBGDK"; using Fn = Fn_BFFOABNBGDK; };
    static ::RPG::Client::ActivityAlley::AlleyPackAnchor* BFFOABNBGDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIMBNBAGJA_BFFOABNBGDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackAnchor* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIMBNBAGJA_BFFOABNBGDK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_APODPKJBIHJ = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_APODPKJBIHJ { static constexpr ::std::uintptr_t rva = 0x1781A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APODPKJBIHJ"; using Fn = Fn_APODPKJBIHJ; };
    static ::UnityEngine::Vector3 APODPKJBIHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIMBNBAGJA_APODPKJBIHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIMBNBAGJA_APODPKJBIHJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PNBCOIKPMEA = ::UnityEngine::RaycastHit (*)(const ::MethodInfo*);
    struct Hook_PNBCOIKPMEA { static constexpr ::std::uintptr_t rva = 0x1781A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNBCOIKPMEA"; using Fn = Fn_PNBCOIKPMEA; };
    static ::UnityEngine::RaycastHit PNBCOIKPMEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIMBNBAGJA_PNBCOIKPMEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RaycastHit (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIMBNBAGJA_PNBCOIKPMEA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CCIKCBFLPCC_2 = ::RPG::Client::ActivityAlley::AlleyPackComponent* (*)(::UnityEngine::Transform*, ::System::Single, ::UnityEngine::RaycastHit*, const ::MethodInfo*);
    struct Hook_CCIKCBFLPCC_2 { static constexpr ::std::uintptr_t rva = 0x1781A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCIKCBFLPCC"; using Fn = Fn_CCIKCBFLPCC_2; };
    static ::RPG::Client::ActivityAlley::AlleyPackComponent* CCIKCBFLPCC_2(::UnityEngine::Transform* a1, ::System::Single a2, ::UnityEngine::RaycastHit* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIMBNBAGJA_CCIKCBFLPCC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackComponent* (*)(::UnityEngine::Transform*, ::System::Single, ::UnityEngine::RaycastHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIMBNBAGJA_CCIKCBFLPCC_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NNOFFBBODFG = ::UnityEngine::RaycastHit (*)(::UnityEngine::Camera*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NNOFFBBODFG { static constexpr ::std::uintptr_t rva = 0x1781A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNOFFBBODFG"; using Fn = Fn_NNOFFBBODFG; };
    static ::UnityEngine::RaycastHit NNOFFBBODFG(::UnityEngine::Camera* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIMBNBAGJA_NNOFFBBODFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RaycastHit (*)(::UnityEngine::Camera*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIMBNBAGJA_NNOFFBBODFG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EGJHCGHNOGK = ::UnityEngine::Transform* (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EGJHCGHNOGK { static constexpr ::std::uintptr_t rva = 0x1781A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGJHCGHNOGK"; using Fn = Fn_EGJHCGHNOGK; };
    static ::UnityEngine::Transform* EGJHCGHNOGK(::UnityEngine::Camera* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKIMBNBAGJA_EGJHCGHNOGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKIMBNBAGJA_EGJHCGHNOGK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKIMBNBAGJA) == 0x10, "HKIMBNBAGJA size mismatch");
UNITYSDK_DIAG_POP
