#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dg/DGEGOJNFEAI.h"

#define OKGMPIHJKHP_CTOR_OFFSET UNITYSDK_OFFSET(0xCFC92E0)
#define OKGMPIHJKHP_NJBCAPLBHMI_OFFSET UNITYSDK_OFFSET(0xCFC92F0)
#define OKGMPIHJKHP_BBFJFHEMJBF_OFFSET UNITYSDK_OFFSET(0xCFC9A80)
#define OKGMPIHJKHP_FNMCGFAGBBA_OFFSET UNITYSDK_OFFSET(0xCFC9C50)
#define OKGMPIHJKHP_JDHBJCNLGGG_OFFSET UNITYSDK_OFFSET(0xCFC9F50)
#define OKGMPIHJKHP_MMNMGFDKIIL_OFFSET UNITYSDK_OFFSET(0xCFC9FF0)
#define OKGMPIHJKHP_IKJGOEGPJGE_OFFSET UNITYSDK_OFFSET(0xCFCA090)
#define OKGMPIHJKHP_NALNKFLKKPG_OFFSET UNITYSDK_OFFSET(0xCFCA130)

namespace offsets {
struct OKGMPIHJKHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81340u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFC92E0u;
    static constexpr ::std::uintptr_t kRva_NJBCAPLBHMI = 0xCFC92F0u;
    static constexpr ::std::uintptr_t kRva_BBFJFHEMJBF = 0xCFC9A80u;
    static constexpr ::std::uintptr_t kRva_FNMCGFAGBBA = 0xCFC9C50u;
    static constexpr ::std::uintptr_t kRva_JDHBJCNLGGG = 0xCFC9F50u;
    static constexpr ::std::uintptr_t kRva_MMNMGFDKIIL = 0xCFC9FF0u;
    static constexpr ::std::uintptr_t kRva_IKJGOEGPJGE = 0xCFCA090u;
    static constexpr ::std::uintptr_t kRva_NALNKFLKKPG = 0xCFCA130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKGMPIHJKHP_TypeDefinitionIndex = 81340u;
#pragma pack(push, 1)
class OKGMPIHJKHP : public ::Il2CppObject {
public:
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JMHHBMNIJJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFC92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JMHHBMNIJJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGMPIHJKHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMHHBMNIJJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGMPIHJKHP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJBCAPLBHMI = ::LPHINGPIEAJ* (*)(void*, ::DGEGOJNFEAI, const ::MethodInfo*);
    struct Hook_NJBCAPLBHMI { static constexpr ::std::uintptr_t rva = 0xCFC92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBCAPLBHMI"; using Fn = Fn_NJBCAPLBHMI; };
    ::LPHINGPIEAJ* NJBCAPLBHMI(::DGEGOJNFEAI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGMPIHJKHP_NJBCAPLBHMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::DGEGOJNFEAI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGMPIHJKHP_NJBCAPLBHMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBFJFHEMJBF = ::UnityEngine::GameObject* (*)(void*, ::DGEGOJNFEAI, const ::MethodInfo*);
    struct Hook_BBFJFHEMJBF { static constexpr ::std::uintptr_t rva = 0xCFC9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBFJFHEMJBF"; using Fn = Fn_BBFJFHEMJBF; };
    ::UnityEngine::GameObject* BBFJFHEMJBF(::DGEGOJNFEAI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGMPIHJKHP_BBFJFHEMJBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::DGEGOJNFEAI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGMPIHJKHP_BBFJFHEMJBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNMCGFAGBBA = ::Il2CppObject* (*)(void*, ::DGEGOJNFEAI, const ::MethodInfo*);
    struct Hook_FNMCGFAGBBA { static constexpr ::std::uintptr_t rva = 0xCFC9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNMCGFAGBBA"; using Fn = Fn_FNMCGFAGBBA; };
    ::Il2CppObject* FNMCGFAGBBA(::DGEGOJNFEAI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGMPIHJKHP_FNMCGFAGBBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DGEGOJNFEAI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGMPIHJKHP_FNMCGFAGBBA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDHBJCNLGGG = ::System::Single (*)(void*, ::DGEGOJNFEAI, const ::MethodInfo*);
    struct Hook_JDHBJCNLGGG { static constexpr ::std::uintptr_t rva = 0xCFC9F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDHBJCNLGGG"; using Fn = Fn_JDHBJCNLGGG; };
    ::System::Single JDHBJCNLGGG(::DGEGOJNFEAI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGMPIHJKHP_JDHBJCNLGGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::DGEGOJNFEAI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGMPIHJKHP_JDHBJCNLGGG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMNMGFDKIIL = ::UnityEngine::AnimationCurve* (*)(void*, ::DGEGOJNFEAI, const ::MethodInfo*);
    struct Hook_MMNMGFDKIIL { static constexpr ::std::uintptr_t rva = 0xCFC9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMNMGFDKIIL"; using Fn = Fn_MMNMGFDKIIL; };
    ::UnityEngine::AnimationCurve* MMNMGFDKIIL(::DGEGOJNFEAI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGMPIHJKHP_MMNMGFDKIIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, ::DGEGOJNFEAI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGMPIHJKHP_MMNMGFDKIIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKJGOEGPJGE = ::UnityEngine::AnimationCurve* (*)(void*, ::DGEGOJNFEAI, const ::MethodInfo*);
    struct Hook_IKJGOEGPJGE { static constexpr ::std::uintptr_t rva = 0xCFCA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKJGOEGPJGE"; using Fn = Fn_IKJGOEGPJGE; };
    ::UnityEngine::AnimationCurve* IKJGOEGPJGE(::DGEGOJNFEAI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGMPIHJKHP_IKJGOEGPJGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, ::DGEGOJNFEAI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGMPIHJKHP_IKJGOEGPJGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NALNKFLKKPG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NALNKFLKKPG { static constexpr ::std::uintptr_t rva = 0xCFCA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NALNKFLKKPG"; using Fn = Fn_NALNKFLKKPG; };
    ::System::Void NALNKFLKKPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGMPIHJKHP_NALNKFLKKPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGMPIHJKHP_NALNKFLKKPG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKGMPIHJKHP) == 0x18, "OKGMPIHJKHP size mismatch");
static_assert(offsetof(OKGMPIHJKHP, EEFMDEHLLFI) == 0x10, "OKGMPIHJKHP.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
