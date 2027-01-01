#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF0DA680)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0D7C00)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_KDAPOLAMFDD_OFFSET UNITYSDK_OFFSET(0xF0D8930)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_IJCOKEGODPM_OFFSET UNITYSDK_OFFSET(0xF0D8340)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_EDEIAIDBONK_OFFSET UNITYSDK_OFFSET(0xF0D7D60)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_FPKGHBEFOKK_OFFSET UNITYSDK_OFFSET(0xF0D8A50)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_MKAIEEGHEDM_OFFSET UNITYSDK_OFFSET(0xF0D8B10)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_JBPJPHICOGN_OFFSET UNITYSDK_OFFSET(0xF0D8BF0)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_ILFILNHDLBM_OFFSET UNITYSDK_OFFSET(0xF0D8DC0)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_MMPOEBIGBDA_OFFSET UNITYSDK_OFFSET(0xF0D91A0)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_LNCDIICCLPJ_OFFSET UNITYSDK_OFFSET(0xF0D93A0)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0D9800)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_ONPILLARLIGHTUP_OFFSET UNITYSDK_OFFSET(0xF0D9BF0)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_ONPILLARCANCELLIGHTUP_OFFSET UNITYSDK_OFFSET(0xF0D9CC0)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_OFNJCNPMINB_OFFSET UNITYSDK_OFFSET(0xF0D9D90)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0D9F00)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_BNHNOPBHPAG_OFFSET UNITYSDK_OFFSET(0xF0D9FA0)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_DFPEGENMMGA_OFFSET UNITYSDK_OFFSET(0xF0DA2E0)
#define RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0DA620)

namespace RPG::Client::Prop::CoilPuzzle {
namespace offsets {
struct RigCoilPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83657u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGAHBOPNDFE = 0x48u;
    static constexpr ::std::size_t kField_LBBOLPHJFPM = 0x4Cu;
    static constexpr ::std::size_t kField_IIJCGAOPMCM = 0x50u;
    static constexpr ::std::size_t kField_ENLPPLBIHHI = 0x58u;
    static constexpr ::std::size_t kField_AAFCLHHFPBP = 0x60u;
    static constexpr ::std::size_t kField_DHDOBALIDKP = 0x68u;
    static constexpr ::std::size_t kField_KAPHIKMKNOF = 0x70u;
    static constexpr ::std::size_t kField_DPKGFHCGHBP = 0x78u;
    static constexpr ::std::size_t kField_KNOBGNHGLMO = 0x80u;
    static constexpr ::std::size_t kField_OriginPoint = 0x88u;
    static constexpr ::std::size_t kField_ObstacleGroup = 0x90u;
    static constexpr ::std::size_t kField_PillarGroup = 0x94u;
    static constexpr ::std::size_t kField_RopeTemplate = 0x98u;
    static constexpr ::std::size_t kField_PillarActiveMat = 0xA0u;
    static constexpr ::std::size_t kField_PillarDeactiveMat = 0xA8u;
    static constexpr ::std::size_t kField_KDCJFIMPKLP = 0xB0u;
    static constexpr ::std::uint32_t kStatic_RopeIndex = 0x13FB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0DA680u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF0D7C00u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_KDAPOLAMFDD = 0xF0D8930u;
    static constexpr ::std::uintptr_t kRva_IJCOKEGODPM = 0xF0D8340u;
    static constexpr ::std::uintptr_t kRva_EDEIAIDBONK = 0xF0D7D60u;
    static constexpr ::std::uintptr_t kRva_FPKGHBEFOKK = 0xF0D8A50u;
    static constexpr ::std::uintptr_t kRva_MKAIEEGHEDM = 0xF0D8B10u;
    static constexpr ::std::uintptr_t kRva_JBPJPHICOGN = 0xF0D8BF0u;
    static constexpr ::std::uintptr_t kRva_ILFILNHDLBM = 0xF0D8DC0u;
    static constexpr ::std::uintptr_t kRva_MMPOEBIGBDA = 0xF0D91A0u;
    static constexpr ::std::uintptr_t kRva_LNCDIICCLPJ = 0xF0D93A0u;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF0D9800u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_OnPillarLightup = 0xF0D9BF0u;
    static constexpr ::std::uintptr_t kRva_OnPillarCancelLightup = 0xF0D9CC0u;
    static constexpr ::std::uintptr_t kRva_OFNJCNPMINB = 0xF0D9D90u;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF0D9F00u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_BNHNOPBHPAG = 0xF0D9FA0u;
    static constexpr ::std::uintptr_t kRva_DFPEGENMMGA = 0xF0DA2E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0DA620u;
    static constexpr int kSlot_Dispose = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RigCoilPuzzleBoard_TypeDefinitionIndex = 83657u;
#pragma pack(push, 1)
class RigCoilPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::System::Int32 HGAHBOPNDFE; // 0x48
    ::System::Int32 LBBOLPHJFPM; // 0x4C
    ::DOBDMMLFKDL* IIJCGAOPMCM; // 0x50
    ::BKEEADFGJEI* ENLPPLBIHHI; // 0x58
    ::UnityEngine::Transform* AAFCLHHFPBP; // 0x60
    ::UnityEngine::Transform* DHDOBALIDKP; // 0x68
    ::Il2CppList<::DOBDMMLFKDL*>* KAPHIKMKNOF; // 0x70
    ::Il2CppList<::BKEEADFGJEI*>* DPKGFHCGHBP; // 0x78
    ::Il2CppDictionary<::UnityEngine::Collider*, ::BKEEADFGJEI*>* KNOBGNHGLMO; // 0x80
    ::System::String* OriginPoint; // 0x88
    ::System::UInt32 ObstacleGroup; // 0x90
    ::System::UInt32 PillarGroup; // 0x94
    ::UnityEngine::GameObject* RopeTemplate; // 0x98
    ::UnityEngine::Material* PillarActiveMat; // 0xA0
    ::UnityEngine::Material* PillarDeactiveMat; // 0xA8
    ::RPG::Client::RuntimeGroupManager* KDCJFIMPKLP; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_RopeIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RigCoilPuzzleBoard_TypeDefinitionIndex, 0x13FB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0DA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF0D7C00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_KDAPOLAMFDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDAPOLAMFDD { static constexpr ::std::uintptr_t rva = 0xF0D8930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDAPOLAMFDD"; using Fn = Fn_KDAPOLAMFDD; };
    ::System::Void KDAPOLAMFDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_KDAPOLAMFDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_KDAPOLAMFDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJCOKEGODPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJCOKEGODPM { static constexpr ::std::uintptr_t rva = 0xF0D8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJCOKEGODPM"; using Fn = Fn_IJCOKEGODPM; };
    ::System::Void IJCOKEGODPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_IJCOKEGODPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_IJCOKEGODPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDEIAIDBONK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDEIAIDBONK { static constexpr ::std::uintptr_t rva = 0xF0D7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDEIAIDBONK"; using Fn = Fn_EDEIAIDBONK; };
    ::System::Void EDEIAIDBONK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_EDEIAIDBONK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_EDEIAIDBONK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPKGHBEFOKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPKGHBEFOKK { static constexpr ::std::uintptr_t rva = 0xF0D8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKGHBEFOKK"; using Fn = Fn_FPKGHBEFOKK; };
    ::System::Void FPKGHBEFOKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_FPKGHBEFOKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_FPKGHBEFOKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKAIEEGHEDM = ::DOBDMMLFKDL* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MKAIEEGHEDM { static constexpr ::std::uintptr_t rva = 0xF0D8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKAIEEGHEDM"; using Fn = Fn_MKAIEEGHEDM; };
    ::DOBDMMLFKDL* MKAIEEGHEDM(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_MKAIEEGHEDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DOBDMMLFKDL* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_MKAIEEGHEDM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBPJPHICOGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBPJPHICOGN { static constexpr ::std::uintptr_t rva = 0xF0D8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBPJPHICOGN"; using Fn = Fn_JBPJPHICOGN; };
    ::System::Void JBPJPHICOGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_JBPJPHICOGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_JBPJPHICOGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILFILNHDLBM = ::System::Void (*)(void*, ::UnityEngine::RaycastHit, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ILFILNHDLBM { static constexpr ::std::uintptr_t rva = 0xF0D8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFILNHDLBM"; using Fn = Fn_ILFILNHDLBM; };
    ::System::Void ILFILNHDLBM(::UnityEngine::RaycastHit a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_ILFILNHDLBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RaycastHit, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_ILFILNHDLBM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MMPOEBIGBDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMPOEBIGBDA { static constexpr ::std::uintptr_t rva = 0xF0D91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMPOEBIGBDA"; using Fn = Fn_MMPOEBIGBDA; };
    ::System::Void MMPOEBIGBDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_MMPOEBIGBDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_MMPOEBIGBDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNCDIICCLPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNCDIICCLPJ { static constexpr ::std::uintptr_t rva = 0xF0D93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNCDIICCLPJ"; using Fn = Fn_LNCDIICCLPJ; };
    ::System::Void LNCDIICCLPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_LNCDIICCLPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_LNCDIICCLPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF0D9800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnPillarLightup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPillarLightup { static constexpr ::std::uintptr_t rva = 0xF0D9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPillarLightup"; using Fn = Fn_OnPillarLightup; };
    ::System::Void OnPillarLightup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_ONPILLARLIGHTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_ONPILLARLIGHTUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPillarCancelLightup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPillarCancelLightup { static constexpr ::std::uintptr_t rva = 0xF0D9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPillarCancelLightup"; using Fn = Fn_OnPillarCancelLightup; };
    ::System::Void OnPillarCancelLightup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_ONPILLARCANCELLIGHTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_ONPILLARCANCELLIGHTUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFNJCNPMINB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFNJCNPMINB { static constexpr ::std::uintptr_t rva = 0xF0D9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFNJCNPMINB"; using Fn = Fn_OFNJCNPMINB; };
    ::System::Void OFNJCNPMINB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_OFNJCNPMINB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_OFNJCNPMINB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF0D9F00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_BNHNOPBHPAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNHNOPBHPAG { static constexpr ::std::uintptr_t rva = 0xF0D9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNHNOPBHPAG"; using Fn = Fn_BNHNOPBHPAG; };
    ::System::Void BNHNOPBHPAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_BNHNOPBHPAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_BNHNOPBHPAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFPEGENMMGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFPEGENMMGA { static constexpr ::std::uintptr_t rva = 0xF0DA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFPEGENMMGA"; using Fn = Fn_DFPEGENMMGA; };
    ::System::Void DFPEGENMMGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_DFPEGENMMGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_DFPEGENMMGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0DA620u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_COILPUZZLE_RIGCOILPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RigCoilPuzzleBoard) == 0xB8, "RigCoilPuzzleBoard size mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, HGAHBOPNDFE) == 0x48, "RigCoilPuzzleBoard.HGAHBOPNDFE offset mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, LBBOLPHJFPM) == 0x4C, "RigCoilPuzzleBoard.LBBOLPHJFPM offset mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, IIJCGAOPMCM) == 0x50, "RigCoilPuzzleBoard.IIJCGAOPMCM offset mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, ENLPPLBIHHI) == 0x58, "RigCoilPuzzleBoard.ENLPPLBIHHI offset mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, AAFCLHHFPBP) == 0x60, "RigCoilPuzzleBoard.AAFCLHHFPBP offset mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, DHDOBALIDKP) == 0x68, "RigCoilPuzzleBoard.DHDOBALIDKP offset mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, KAPHIKMKNOF) == 0x70, "RigCoilPuzzleBoard.KAPHIKMKNOF offset mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, DPKGFHCGHBP) == 0x78, "RigCoilPuzzleBoard.DPKGFHCGHBP offset mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, KNOBGNHGLMO) == 0x80, "RigCoilPuzzleBoard.KNOBGNHGLMO offset mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, OriginPoint) == 0x88, "RigCoilPuzzleBoard.OriginPoint offset mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, ObstacleGroup) == 0x90, "RigCoilPuzzleBoard.ObstacleGroup offset mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, PillarGroup) == 0x94, "RigCoilPuzzleBoard.PillarGroup offset mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, RopeTemplate) == 0x98, "RigCoilPuzzleBoard.RopeTemplate offset mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, PillarActiveMat) == 0xA0, "RigCoilPuzzleBoard.PillarActiveMat offset mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, PillarDeactiveMat) == 0xA8, "RigCoilPuzzleBoard.PillarDeactiveMat offset mismatch");
static_assert(offsetof(RigCoilPuzzleBoard, KDCJFIMPKLP) == 0xB0, "RigCoilPuzzleBoard.KDCJFIMPKLP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop::CoilPuzzle
