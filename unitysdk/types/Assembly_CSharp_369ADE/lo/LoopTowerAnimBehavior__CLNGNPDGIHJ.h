#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopTowerAnimBehavior__TowerDirectionType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CLNGNPDGIHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xE8FEBA0)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CLNGNPDGIHJ_HOCPIHMJFCG_OFFSET UNITYSDK_OFFSET(0xE8FF930)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CLNGNPDGIHJ_PFJANGKDOLH_OFFSET UNITYSDK_OFFSET(0xE8FF6A0)
#define RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CLNGNPDGIHJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xE8FF230)

namespace RPG::Client {
namespace offsets {
struct LoopTowerAnimBehavior__CLNGNPDGIHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74114u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNAJLHHAJCA = 0x10u;
    static constexpr ::std::size_t kField_ABLGIJMIFBI = 0x18u;
    static constexpr ::std::size_t kField_NJDDFOALODJ = 0x20u;
    static constexpr ::std::size_t kField_CHKGHIJNNJK = 0x28u;
    static constexpr ::std::size_t kField_DJKDDPLPLFK = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8FEBA0u;
    static constexpr ::std::uintptr_t kRva_HOCPIHMJFCG = 0xE8FF930u;
    static constexpr ::std::uintptr_t kRva_PFJANGKDOLH = 0xE8FF6A0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xE8FF230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopTowerAnimBehavior__CLNGNPDGIHJ_TypeDefinitionIndex = 74114u;
#pragma pack(push, 1)
class LoopTowerAnimBehavior__CLNGNPDGIHJ : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector3>* HNAJLHHAJCA; // 0x10
    ::KJCHLFOFENJ* ABLGIJMIFBI; // 0x18
    ::RPG::Client::PipelineCameraEngine* NJDDFOALODJ; // 0x20
    ::System::Single CHKGHIJNNJK; // 0x28
    ::RPG::Client::LoopTowerAnimBehavior__TowerDirectionType DJKDDPLPLFK; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::RPG::Client::LoopTowerAnimBehavior__TowerDirectionType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8FEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::RPG::Client::LoopTowerAnimBehavior__TowerDirectionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CLNGNPDGIHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::Client::LoopTowerAnimBehavior__TowerDirectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CLNGNPDGIHJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOCPIHMJFCG = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HOCPIHMJFCG { static constexpr ::std::uintptr_t rva = 0xE8FF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOCPIHMJFCG"; using Fn = Fn_HOCPIHMJFCG; };
    ::UnityEngine::Vector3 HOCPIHMJFCG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CLNGNPDGIHJ_HOCPIHMJFCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CLNGNPDGIHJ_HOCPIHMJFCG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFJANGKDOLH = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_PFJANGKDOLH { static constexpr ::std::uintptr_t rva = 0xE8FF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFJANGKDOLH"; using Fn = Fn_PFJANGKDOLH; };
    ::UnityEngine::Vector3 PFJANGKDOLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CLNGNPDGIHJ_PFJANGKDOLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CLNGNPDGIHJ_PFJANGKDOLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::RPG::GameCore::VCameraShakeV2*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xE8FF230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, ::System::Single a2, ::RPG::GameCore::VCameraShakeV2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CLNGNPDGIHJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::RPG::GameCore::VCameraShakeV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMBEHAVIOR_CLNGNPDGIHJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopTowerAnimBehavior__CLNGNPDGIHJ) == 0x30, "LoopTowerAnimBehavior__CLNGNPDGIHJ size mismatch");
static_assert(offsetof(LoopTowerAnimBehavior__CLNGNPDGIHJ, HNAJLHHAJCA) == 0x10, "LoopTowerAnimBehavior__CLNGNPDGIHJ.HNAJLHHAJCA offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior__CLNGNPDGIHJ, ABLGIJMIFBI) == 0x18, "LoopTowerAnimBehavior__CLNGNPDGIHJ.ABLGIJMIFBI offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior__CLNGNPDGIHJ, NJDDFOALODJ) == 0x20, "LoopTowerAnimBehavior__CLNGNPDGIHJ.NJDDFOALODJ offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior__CLNGNPDGIHJ, CHKGHIJNNJK) == 0x28, "LoopTowerAnimBehavior__CLNGNPDGIHJ.CHKGHIJNNJK offset mismatch");
static_assert(offsetof(LoopTowerAnimBehavior__CLNGNPDGIHJ, DJKDDPLPLFK) == 0x2C, "LoopTowerAnimBehavior__CLNGNPDGIHJ.DJKDDPLPLFK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
