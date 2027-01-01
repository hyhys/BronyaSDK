#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FDPPHEFGONA_BEJEGECHBAD_OFFSET UNITYSDK_OFFSET(0x17123900)
#define FDPPHEFGONA_FHOEGCBAIEJ_OFFSET UNITYSDK_OFFSET(0x17123A60)
#define FDPPHEFGONA_BOPMPPBDEKH_OFFSET UNITYSDK_OFFSET(0x17123BE0)

namespace offsets {
struct FDPPHEFGONA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62554u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BEJEGECHBAD = 0x17123900u;
    static constexpr ::std::uintptr_t kRva_FHOEGCBAIEJ = 0x17123A60u;
    static constexpr ::std::uintptr_t kRva_BOPMPPBDEKH = 0x17123BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDPPHEFGONA_TypeDefinitionIndex = 62554u;
#pragma pack(push, 1)
class FDPPHEFGONA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BEJEGECHBAD = ::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointGeneratorConfig*, ::RPG::GameCore::PointEvaluatorConfig*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_BEJEGECHBAD { static constexpr ::std::uintptr_t rva = 0x17123900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEJEGECHBAD"; using Fn = Fn_BEJEGECHBAD; };
    static ::System::Boolean BEJEGECHBAD(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PointGeneratorConfig* a2, ::RPG::GameCore::PointEvaluatorConfig* a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDPPHEFGONA_BEJEGECHBAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointGeneratorConfig*, ::RPG::GameCore::PointEvaluatorConfig*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDPPHEFGONA_BEJEGECHBAD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FHOEGCBAIEJ = ::System::Void (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointGeneratorConfig*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_FHOEGCBAIEJ { static constexpr ::std::uintptr_t rva = 0x17123A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOEGCBAIEJ"; using Fn = Fn_FHOEGCBAIEJ; };
    static ::System::Void FHOEGCBAIEJ(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PointGeneratorConfig* a2, ::Il2CppList<::UnityEngine::Vector3>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDPPHEFGONA_FHOEGCBAIEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointGeneratorConfig*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDPPHEFGONA_FHOEGCBAIEJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BOPMPPBDEKH = ::UnityEngine::Vector3 (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointEvaluatorConfig*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_BOPMPPBDEKH { static constexpr ::std::uintptr_t rva = 0x17123BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOPMPPBDEKH"; using Fn = Fn_BOPMPPBDEKH; };
    static ::UnityEngine::Vector3 BOPMPPBDEKH(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PointEvaluatorConfig* a2, ::Il2CppList<::UnityEngine::Vector3>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDPPHEFGONA_BOPMPPBDEKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointEvaluatorConfig*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDPPHEFGONA_BOPMPPBDEKH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDPPHEFGONA) == 0x10, "FDPPHEFGONA size mismatch");
UNITYSDK_DIAG_POP
