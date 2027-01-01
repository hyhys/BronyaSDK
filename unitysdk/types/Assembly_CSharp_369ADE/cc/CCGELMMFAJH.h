#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define CCGELMMFAJH_KNHALNMOJGL_OFFSET UNITYSDK_OFFSET(0xD7E6FC0)
#define CCGELMMFAJH_EMKGIBPKKNK_OFFSET UNITYSDK_OFFSET(0xD7E7400)

namespace offsets {
struct CCGELMMFAJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61715u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KNHALNMOJGL = 0xD7E6FC0u;
    static constexpr ::std::uintptr_t kRva_EMKGIBPKKNK = 0xD7E7400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCGELMMFAJH_TypeDefinitionIndex = 61715u;
#pragma pack(push, 1)
class CCGELMMFAJH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KNHALNMOJGL = ::System::Int32 (*)(::RPG::GameCore::FormationData*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_KNHALNMOJGL { static constexpr ::std::uintptr_t rva = 0xD7E6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNHALNMOJGL"; using Fn = Fn_KNHALNMOJGL; };
    static ::System::Int32 KNHALNMOJGL(::RPG::GameCore::FormationData* a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCGELMMFAJH_KNHALNMOJGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::FormationData*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCGELMMFAJH_KNHALNMOJGL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EMKGIBPKKNK = ::System::Boolean (*)(::RPG::GameCore::FormationData*, const ::MethodInfo*);
    struct Hook_EMKGIBPKKNK { static constexpr ::std::uintptr_t rva = 0xD7E7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMKGIBPKKNK"; using Fn = Fn_EMKGIBPKKNK; };
    static ::System::Boolean EMKGIBPKKNK(::RPG::GameCore::FormationData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCGELMMFAJH_EMKGIBPKKNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FormationData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCGELMMFAJH_EMKGIBPKKNK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCGELMMFAJH) == 0x10, "CCGELMMFAJH size mismatch");
UNITYSDK_DIAG_POP
