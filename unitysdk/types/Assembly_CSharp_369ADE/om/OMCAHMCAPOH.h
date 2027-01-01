#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OMCAHMCAPOH_HMFDIMLPEAN_OFFSET UNITYSDK_OFFSET(0xD01FE50)
#define OMCAHMCAPOH_OOHHKONPBJM_OFFSET UNITYSDK_OFFSET(0xD0207D0)
#define OMCAHMCAPOH_DHDFPNINDFM_OFFSET UNITYSDK_OFFSET(0xD021440)

namespace offsets {
struct OMCAHMCAPOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56487u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HMFDIMLPEAN = 0xD01FE50u;
    static constexpr ::std::uintptr_t kRva_OOHHKONPBJM = 0xD0207D0u;
    static constexpr ::std::uintptr_t kRva_DHDFPNINDFM = 0xD021440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMCAHMCAPOH_TypeDefinitionIndex = 56487u;
#pragma pack(push, 1)
class OMCAHMCAPOH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HMFDIMLPEAN = ::PFGPEHMCHDK* (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::FPOFOJLALIE*>*, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector3, ::System::String*, const ::MethodInfo*);
    struct Hook_HMFDIMLPEAN { static constexpr ::std::uintptr_t rva = 0xD01FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMFDIMLPEAN"; using Fn = Fn_HMFDIMLPEAN; };
    static ::PFGPEHMCHDK* HMFDIMLPEAN(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GameEntity* a2, ::Il2CppArray<::FPOFOJLALIE*>* a3, ::System::Int32 a4, ::System::Single a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::UnityEngine::Vector3 a9, ::System::String* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCAHMCAPOH_HMFDIMLPEAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFGPEHMCHDK* (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::FPOFOJLALIE*>*, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector3, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCAHMCAPOH_HMFDIMLPEAN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_OOHHKONPBJM = ::KIJDCAAPBLM* (*)(::RPG::GameCore::TaskContext*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::FPOFOJLALIE*, const ::MethodInfo*);
    struct Hook_OOHHKONPBJM { static constexpr ::std::uintptr_t rva = 0xD0207D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOHHKONPBJM"; using Fn = Fn_OOHHKONPBJM; };
    static ::KIJDCAAPBLM* OOHHKONPBJM(::RPG::GameCore::TaskContext* a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, ::System::Single a4, ::FPOFOJLALIE* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCAHMCAPOH_OOHHKONPBJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KIJDCAAPBLM* (*)(::RPG::GameCore::TaskContext*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, ::FPOFOJLALIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCAHMCAPOH_OOHHKONPBJM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DHDFPNINDFM = ::RPG::MVector3 (*)(::Il2CppList<::RPG::MVector3>*, const ::MethodInfo*);
    struct Hook_DHDFPNINDFM { static constexpr ::std::uintptr_t rva = 0xD021440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHDFPNINDFM"; using Fn = Fn_DHDFPNINDFM; };
    static ::RPG::MVector3 DHDFPNINDFM(::Il2CppList<::RPG::MVector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCAHMCAPOH_DHDFPNINDFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::Il2CppList<::RPG::MVector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCAHMCAPOH_DHDFPNINDFM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMCAHMCAPOH) == 0x10, "OMCAHMCAPOH size mismatch");
UNITYSDK_DIAG_POP
