#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameEntityPosAdaptionResultFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JKLPFLJEPCH_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0xC12D4F0)
#define JKLPFLJEPCH_BBNJCKPKPDN_OFFSET_2 UNITYSDK_OFFSET(0xC135CE0)
#define JKLPFLJEPCH_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x176A0)
#define JKLPFLJEPCH_PHJFEOMPDLB_OFFSET UNITYSDK_OFFSET(0x176F0)
#define JKLPFLJEPCH_MLLFHCJLHOJ_OFFSET UNITYSDK_OFFSET(0x17740)

namespace offsets {
struct JKLPFLJEPCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60171u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACNFNHFMOOD = 0x0u;
    static constexpr ::std::size_t kField_FNPGDNFLMPC = 0xCu;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0xC12D4F0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN_2 = 0xC135CE0u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x176A0u;
    static constexpr ::std::uintptr_t kRva_PHJFEOMPDLB = 0x176F0u;
    static constexpr ::std::uintptr_t kRva_MLLFHCJLHOJ = 0x17740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKLPFLJEPCH_TypeDefinitionIndex = 60171u;
#pragma pack(push, 1)
struct JKLPFLJEPCH {
    ::UnityEngine::Vector3 ACNFNHFMOOD; // 0x0
    ::RPG::GameCore::GameEntityPosAdaptionResultFlag FNPGDNFLMPC; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BBNJCKPKPDN = ::UnityEngine::Vector3 (*)(::JKLPFLJEPCH, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0xC12D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::UnityEngine::Vector3 BBNJCKPKPDN(::JKLPFLJEPCH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLPFLJEPCH_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::JKLPFLJEPCH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLPFLJEPCH_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN_2 = ::JKLPFLJEPCH (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN_2 { static constexpr ::std::uintptr_t rva = 0xC135CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN_2; };
    static ::JKLPFLJEPCH BBNJCKPKPDN_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLPFLJEPCH_BBNJCKPKPDN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JKLPFLJEPCH (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLPFLJEPCH_BBNJCKPKPDN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x176A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLPFLJEPCH_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLPFLJEPCH_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHJFEOMPDLB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PHJFEOMPDLB { static constexpr ::std::uintptr_t rva = 0x176F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHJFEOMPDLB"; using Fn = Fn_PHJFEOMPDLB; };
    ::System::Boolean PHJFEOMPDLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLPFLJEPCH_PHJFEOMPDLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLPFLJEPCH_PHJFEOMPDLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLLFHCJLHOJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MLLFHCJLHOJ { static constexpr ::std::uintptr_t rva = 0x17740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLLFHCJLHOJ"; using Fn = Fn_MLLFHCJLHOJ; };
    ::System::Boolean MLLFHCJLHOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLPFLJEPCH_MLLFHCJLHOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLPFLJEPCH_MLLFHCJLHOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKLPFLJEPCH) == 0x10, "JKLPFLJEPCH size mismatch");
static_assert(offsetof(JKLPFLJEPCH, ACNFNHFMOOD) == 0x0, "JKLPFLJEPCH.ACNFNHFMOOD offset mismatch");
static_assert(offsetof(JKLPFLJEPCH, FNPGDNFLMPC) == 0xC, "JKLPFLJEPCH.FNPGDNFLMPC offset mismatch");
UNITYSDK_DIAG_POP
