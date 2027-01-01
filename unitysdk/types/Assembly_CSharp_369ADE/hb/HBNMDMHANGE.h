#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HBNMDMHANGE_LGOABJACMMG_OFFSET UNITYSDK_OFFSET(0x17675550)
#define HBNMDMHANGE_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0x17675D60)
#define HBNMDMHANGE_CJMDBEBDLDG_OFFSET UNITYSDK_OFFSET(0x176765B0)
#define HBNMDMHANGE_IBGMDPBGCCJ_OFFSET UNITYSDK_OFFSET(0x17676400)

namespace offsets {
struct HBNMDMHANGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50838u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LGOABJACMMG = 0x17675550u;
    static constexpr ::std::uintptr_t kRva_JAILHGGFLDH = 0x17675D60u;
    static constexpr ::std::uintptr_t kRva_CJMDBEBDLDG = 0x176765B0u;
    static constexpr ::std::uintptr_t kRva_IBGMDPBGCCJ = 0x17676400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBNMDMHANGE_TypeDefinitionIndex = 50838u;
#pragma pack(push, 1)
class HBNMDMHANGE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LGOABJACMMG = ::UnityEngine::Vector3 (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LGOABJACMMG { static constexpr ::std::uintptr_t rva = 0x17675550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGOABJACMMG"; using Fn = Fn_LGOABJACMMG; };
    static ::UnityEngine::Vector3 LGOABJACMMG(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNMDMHANGE_LGOABJACMMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNMDMHANGE_LGOABJACMMG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JAILHGGFLDH = ::Il2CppList<::UnityEngine::Vector3>* (*)(::Il2CppList<::NJOOOHDMEJC>*, const ::MethodInfo*);
    struct Hook_JAILHGGFLDH { static constexpr ::std::uintptr_t rva = 0x17675D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAILHGGFLDH"; using Fn = Fn_JAILHGGFLDH; };
    static ::Il2CppList<::UnityEngine::Vector3>* JAILHGGFLDH(::Il2CppList<::NJOOOHDMEJC>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNMDMHANGE_JAILHGGFLDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(::Il2CppList<::NJOOOHDMEJC>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNMDMHANGE_JAILHGGFLDH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CJMDBEBDLDG = ::System::Void (*)(::UnityEngine::Vector3*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CJMDBEBDLDG { static constexpr ::std::uintptr_t rva = 0x176765B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJMDBEBDLDG"; using Fn = Fn_CJMDBEBDLDG; };
    static ::System::Void CJMDBEBDLDG(::UnityEngine::Vector3* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNMDMHANGE_CJMDBEBDLDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNMDMHANGE_CJMDBEBDLDG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IBGMDPBGCCJ = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_IBGMDPBGCCJ { static constexpr ::std::uintptr_t rva = 0x17676400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBGMDPBGCCJ"; using Fn = Fn_IBGMDPBGCCJ; };
    static ::UnityEngine::Vector3 IBGMDPBGCCJ(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNMDMHANGE_IBGMDPBGCCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNMDMHANGE_IBGMDPBGCCJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBNMDMHANGE) == 0x10, "HBNMDMHANGE size mismatch");
UNITYSDK_DIAG_POP
