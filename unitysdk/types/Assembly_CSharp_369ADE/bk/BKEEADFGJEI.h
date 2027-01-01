#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BKEEADFGJEI_CTOR_OFFSET UNITYSDK_OFFSET(0xC8166C0)
#define BKEEADFGJEI_FNKHPHCABMP_OFFSET UNITYSDK_OFFSET(0xC8167A0)
#define BKEEADFGJEI_CECAFEIIMOC_OFFSET UNITYSDK_OFFSET(0xC816860)
#define BKEEADFGJEI_LFNNEGFPEGD_OFFSET UNITYSDK_OFFSET(0xC816B10)
#define BKEEADFGJEI_AFGKLOKCCBK_OFFSET UNITYSDK_OFFSET(0xC816F50)
#define BKEEADFGJEI_PMMNBAJPPKG_OFFSET UNITYSDK_OFFSET(0xC817380)
#define BKEEADFGJEI_MOGBIGMBOME_OFFSET UNITYSDK_OFFSET(0xC817450)
#define BKEEADFGJEI_MDDOGMMFFEC_OFFSET UNITYSDK_OFFSET(0xC8174F0)
#define BKEEADFGJEI_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xC817590)

namespace offsets {
struct BKEEADFGJEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83658u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x10u;
    static constexpr ::std::size_t kField_IFJJNBGGEKF = 0x18u;
    static constexpr ::std::size_t kField_GBDKBLPAHEL = 0x20u;
    static constexpr ::std::size_t kField_HAAPDBMKDLH = 0x28u;
    static constexpr ::std::size_t kField_NMIEDIECAGH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8166C0u;
    static constexpr ::std::uintptr_t kRva_FNKHPHCABMP = 0xC8167A0u;
    static constexpr ::std::uintptr_t kRva_CECAFEIIMOC = 0xC816860u;
    static constexpr ::std::uintptr_t kRva_LFNNEGFPEGD = 0xC816B10u;
    static constexpr ::std::uintptr_t kRva_AFGKLOKCCBK = 0xC816F50u;
    static constexpr ::std::uintptr_t kRva_PMMNBAJPPKG = 0xC817380u;
    static constexpr ::std::uintptr_t kRva_MOGBIGMBOME = 0xC817450u;
    static constexpr ::std::uintptr_t kRva_MDDOGMMFFEC = 0xC8174F0u;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xC817590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKEEADFGJEI_TypeDefinitionIndex = 83658u;
#pragma pack(push, 1)
class BKEEADFGJEI : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::CoilPuzzle::RigCoilPuzzleBoard* MIPPNCGOJNM; // 0x10
    ::UnityEngine::MeshRenderer* IFJJNBGGEKF; // 0x18
    ::UnityEngine::Collider* GBDKBLPAHEL; // 0x20
    ::System::Boolean HAAPDBMKDLH; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 NMIEDIECAGH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::CoilPuzzle::RigCoilPuzzleBoard*, ::UnityEngine::Collider*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8166C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::CoilPuzzle::RigCoilPuzzleBoard* a1, ::UnityEngine::Collider* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKEEADFGJEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::CoilPuzzle::RigCoilPuzzleBoard*, ::UnityEngine::Collider*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKEEADFGJEI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FNKHPHCABMP = ::System::Int32 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FNKHPHCABMP { static constexpr ::std::uintptr_t rva = 0xC8167A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNKHPHCABMP"; using Fn = Fn_FNKHPHCABMP; };
    ::System::Int32 FNKHPHCABMP(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKEEADFGJEI_FNKHPHCABMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKEEADFGJEI_FNKHPHCABMP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CECAFEIIMOC = ::System::Int32 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CECAFEIIMOC { static constexpr ::std::uintptr_t rva = 0xC816860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECAFEIIMOC"; using Fn = Fn_CECAFEIIMOC; };
    ::System::Int32 CECAFEIIMOC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKEEADFGJEI_CECAFEIIMOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKEEADFGJEI_CECAFEIIMOC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LFNNEGFPEGD = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LFNNEGFPEGD { static constexpr ::std::uintptr_t rva = 0xC816B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFNNEGFPEGD"; using Fn = Fn_LFNNEGFPEGD; };
    ::UnityEngine::Vector3 LFNNEGFPEGD(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKEEADFGJEI_LFNNEGFPEGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKEEADFGJEI_LFNNEGFPEGD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AFGKLOKCCBK = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AFGKLOKCCBK { static constexpr ::std::uintptr_t rva = 0xC816F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFGKLOKCCBK"; using Fn = Fn_AFGKLOKCCBK; };
    ::UnityEngine::Vector3 AFGKLOKCCBK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKEEADFGJEI_AFGKLOKCCBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKEEADFGJEI_AFGKLOKCCBK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PMMNBAJPPKG = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_PMMNBAJPPKG { static constexpr ::std::uintptr_t rva = 0xC817380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMMNBAJPPKG"; using Fn = Fn_PMMNBAJPPKG; };
    ::UnityEngine::Vector3 PMMNBAJPPKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKEEADFGJEI_PMMNBAJPPKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKEEADFGJEI_PMMNBAJPPKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOGBIGMBOME = ::System::Void (*)(void*, ::DOBDMMLFKDL*, const ::MethodInfo*);
    struct Hook_MOGBIGMBOME { static constexpr ::std::uintptr_t rva = 0xC817450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOGBIGMBOME"; using Fn = Fn_MOGBIGMBOME; };
    ::System::Void MOGBIGMBOME(::DOBDMMLFKDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKEEADFGJEI_MOGBIGMBOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOBDMMLFKDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKEEADFGJEI_MOGBIGMBOME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDDOGMMFFEC = ::System::Void (*)(void*, ::DOBDMMLFKDL*, const ::MethodInfo*);
    struct Hook_MDDOGMMFFEC { static constexpr ::std::uintptr_t rva = 0xC8174F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDDOGMMFFEC"; using Fn = Fn_MDDOGMMFFEC; };
    ::System::Void MDDOGMMFFEC(::DOBDMMLFKDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKEEADFGJEI_MDDOGMMFFEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOBDMMLFKDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKEEADFGJEI_MDDOGMMFFEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xC817590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKEEADFGJEI_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKEEADFGJEI_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKEEADFGJEI) == 0x30, "BKEEADFGJEI size mismatch");
static_assert(offsetof(BKEEADFGJEI, MIPPNCGOJNM) == 0x10, "BKEEADFGJEI.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(BKEEADFGJEI, IFJJNBGGEKF) == 0x18, "BKEEADFGJEI.IFJJNBGGEKF offset mismatch");
static_assert(offsetof(BKEEADFGJEI, GBDKBLPAHEL) == 0x20, "BKEEADFGJEI.GBDKBLPAHEL offset mismatch");
static_assert(offsetof(BKEEADFGJEI, HAAPDBMKDLH) == 0x28, "BKEEADFGJEI.HAAPDBMKDLH offset mismatch");
static_assert(offsetof(BKEEADFGJEI, NMIEDIECAGH) == 0x2C, "BKEEADFGJEI.NMIEDIECAGH offset mismatch");
UNITYSDK_DIAG_POP
