#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF17BA50)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF17BBA0)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1770E0)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_RECOVERFROMPUZZLESTATE_OFFSET UNITYSDK_OFFSET(0xF177D70)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_ALKAODBBJBO_OFFSET UNITYSDK_OFFSET(0xF177F60)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_HEFMHAIIEOD_OFFSET UNITYSDK_OFFSET(0xF1781D0)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_HDPDLDFPDAC_OFFSET UNITYSDK_OFFSET(0xF1783F0)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_GDDBENOMDIJ_OFFSET UNITYSDK_OFFSET(0xF178740)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_INITPILLARPROPS_OFFSET UNITYSDK_OFFSET(0xF178A30)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_EJOJLJDLKGG_OFFSET UNITYSDK_OFFSET(0xF178E80)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_BKIJEPBFFEJ_OFFSET UNITYSDK_OFFSET(0xF179190)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_GLEEHMGBFNN_OFFSET UNITYSDK_OFFSET(0xF179460)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_CJELDNHONPG_OFFSET UNITYSDK_OFFSET(0xF177760)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_LAGBFNMGIII_OFFSET UNITYSDK_OFFSET(0xF179740)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF179D50)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_ONBEFORESWITCHMAP_OFFSET UNITYSDK_OFFSET(0xF179DB0)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_KNACEGNPDCP_OFFSET UNITYSDK_OFFSET(0xF17A0D0)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_DOKKPNFMAHF_OFFSET UNITYSDK_OFFSET(0xF17B040)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_ONPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF17B230)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF17B310)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_CHECKPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF17B460)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_DISAPPEAR_OFFSET UNITYSDK_OFFSET(0xF17B590)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_KFIJONJAMJM_OFFSET UNITYSDK_OFFSET(0xF17B7D0)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_MJCLAPOEEPB_OFFSET UNITYSDK_OFFSET(0xF17B900)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_NGJOABDMOOP_OFFSET UNITYSDK_OFFSET(0xF17A3D0)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_DBOILIPBOLG_OFFSET UNITYSDK_OFFSET(0xF17A620)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_CJJHILDLMCH_OFFSET UNITYSDK_OFFSET(0xF179E40)
#define RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_BHOKACFMMLD_OFFSET UNITYSDK_OFFSET(0xF17B980)

namespace RPG::Client::Prop::PillarPuzzle {
namespace offsets {
struct PillarPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83646u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AllPillars = 0x48u;
    static constexpr ::std::size_t kField_PidToPillar = 0x50u;
    static constexpr ::std::size_t kField_PillarsGroupID = 0x58u;
    static constexpr ::std::size_t kField_PillarsGroupID_DS = 0x60u;
    static constexpr ::std::size_t kField_PillarsIDList = 0x68u;
    static constexpr ::std::size_t kField_KDCJFIMPKLP = 0x70u;
    static constexpr ::std::uint32_t kStatic_EDBHFLBEFNC = 0x57480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF17BA50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF17BBA0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF1770E0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_RecoverFromPuzzleState = 0xF177D70u;
    static constexpr int kSlot_RecoverFromPuzzleState = 12;
    static constexpr ::std::uintptr_t kRva_ALKAODBBJBO = 0xF177F60u;
    static constexpr ::std::uintptr_t kRva_HEFMHAIIEOD = 0xF1781D0u;
    static constexpr ::std::uintptr_t kRva_HDPDLDFPDAC = 0xF1783F0u;
    static constexpr ::std::uintptr_t kRva_GDDBENOMDIJ = 0xF178740u;
    static constexpr ::std::uintptr_t kRva_InitPillarProps = 0xF178A30u;
    static constexpr int kSlot_InitPillarProps = 19;
    static constexpr ::std::uintptr_t kRva_EJOJLJDLKGG = 0xF178E80u;
    static constexpr ::std::uintptr_t kRva_BKIJEPBFFEJ = 0xF179190u;
    static constexpr ::std::uintptr_t kRva_GLEEHMGBFNN = 0xF179460u;
    static constexpr ::std::uintptr_t kRva_CJELDNHONPG = 0xF177760u;
    static constexpr ::std::uintptr_t kRva_LAGBFNMGIII = 0xF179740u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF179D50u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_OnBeforeSwitchMap = 0xF179DB0u;
    static constexpr int kSlot_OnBeforeSwitchMap = 6;
    static constexpr ::std::uintptr_t kRva_KNACEGNPDCP = 0xF17A0D0u;
    static constexpr int kSlot_KNACEGNPDCP = 20;
    static constexpr ::std::uintptr_t kRva_DOKKPNFMAHF = 0xF17B040u;
    static constexpr int kSlot_DOKKPNFMAHF = 21;
    static constexpr ::std::uintptr_t kRva_OnPuzzleFinish = 0xF17B230u;
    static constexpr int kSlot_OnPuzzleFinish = 22;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF17B310u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_CheckPuzzleFinish = 0xF17B460u;
    static constexpr int kSlot_CheckPuzzleFinish = 23;
    static constexpr ::std::uintptr_t kRva_Disappear = 0xF17B590u;
    static constexpr int kSlot_Disappear = 24;
    static constexpr ::std::uintptr_t kRva_KFIJONJAMJM = 0xF17B7D0u;
    static constexpr ::std::uintptr_t kRva_MJCLAPOEEPB = 0xF17B900u;
    static constexpr ::std::uintptr_t kRva_NGJOABDMOOP = 0xF17A3D0u;
    static constexpr ::std::uintptr_t kRva_DBOILIPBOLG = 0xF17A620u;
    static constexpr ::std::uintptr_t kRva_CJJHILDLMCH = 0xF179E40u;
    static constexpr ::std::uintptr_t kRva_BHOKACFMMLD = 0xF17B980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PillarPuzzleBoard_TypeDefinitionIndex = 83646u;
#pragma pack(push, 1)
class PillarPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::PropComponent*>* AllPillars; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::PropComponent*>* PidToPillar; // 0x50
    ::System::UInt32 PillarsGroupID; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::System::String* PillarsGroupID_DS; // 0x60
    ::Il2CppList<::System::UInt32>* PillarsIDList; // 0x68
    ::RPG::Client::RuntimeGroupManager* KDCJFIMPKLP; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_EDBHFLBEFNC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PillarPuzzleBoard_TypeDefinitionIndex, 0x57480u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF17BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF17BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF1770E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_RecoverFromPuzzleState = ::System::Void (*)(void*, ::ENLNFBCDEIO*, const ::MethodInfo*);
    struct Hook_RecoverFromPuzzleState { static constexpr ::std::uintptr_t rva = 0xF177D70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RecoverFromPuzzleState"; using Fn = Fn_RecoverFromPuzzleState; };
    ::System::Void RecoverFromPuzzleState(::ENLNFBCDEIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_RECOVERFROMPUZZLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENLNFBCDEIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_RECOVERFROMPUZZLESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RecoverFromPuzzleState(::ENLNFBCDEIO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ALKAODBBJBO = ::System::Boolean (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_ALKAODBBJBO { static constexpr ::std::uintptr_t rva = 0xF177F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALKAODBBJBO"; using Fn = Fn_ALKAODBBJBO; };
    ::System::Boolean ALKAODBBJBO(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_ALKAODBBJBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_ALKAODBBJBO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEFMHAIIEOD = ::System::Boolean (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_HEFMHAIIEOD { static constexpr ::std::uintptr_t rva = 0xF1781D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEFMHAIIEOD"; using Fn = Fn_HEFMHAIIEOD; };
    ::System::Boolean HEFMHAIIEOD(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_HEFMHAIIEOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_HEFMHAIIEOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDPDLDFPDAC = ::System::Boolean (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_HDPDLDFPDAC { static constexpr ::std::uintptr_t rva = 0xF1783F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDPDLDFPDAC"; using Fn = Fn_HDPDLDFPDAC; };
    ::System::Boolean HDPDLDFPDAC(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_HDPDLDFPDAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_HDPDLDFPDAC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDDBENOMDIJ = ::System::Boolean (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_GDDBENOMDIJ { static constexpr ::std::uintptr_t rva = 0xF178740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDDBENOMDIJ"; using Fn = Fn_GDDBENOMDIJ; };
    ::System::Boolean GDDBENOMDIJ(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_GDDBENOMDIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_GDDBENOMDIJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitPillarProps = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InitPillarProps { static constexpr ::std::uintptr_t rva = 0xF178A30u; static constexpr int slot = 19; static constexpr ::std::string_view name = "InitPillarProps"; using Fn = Fn_InitPillarProps; };
    ::System::Boolean InitPillarProps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_INITPILLARPROPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_INITPILLARPROPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_InitPillarProps() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_EJOJLJDLKGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJOJLJDLKGG { static constexpr ::std::uintptr_t rva = 0xF178E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJOJLJDLKGG"; using Fn = Fn_EJOJLJDLKGG; };
    ::System::Void EJOJLJDLKGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_EJOJLJDLKGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_EJOJLJDLKGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKIJEPBFFEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKIJEPBFFEJ { static constexpr ::std::uintptr_t rva = 0xF179190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKIJEPBFFEJ"; using Fn = Fn_BKIJEPBFFEJ; };
    ::System::Void BKIJEPBFFEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_BKIJEPBFFEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_BKIJEPBFFEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLEEHMGBFNN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLEEHMGBFNN { static constexpr ::std::uintptr_t rva = 0xF179460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLEEHMGBFNN"; using Fn = Fn_GLEEHMGBFNN; };
    ::System::Void GLEEHMGBFNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_GLEEHMGBFNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_GLEEHMGBFNN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJELDNHONPG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJELDNHONPG { static constexpr ::std::uintptr_t rva = 0xF177760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJELDNHONPG"; using Fn = Fn_CJELDNHONPG; };
    ::System::Void CJELDNHONPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_CJELDNHONPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_CJELDNHONPG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAGBFNMGIII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAGBFNMGIII { static constexpr ::std::uintptr_t rva = 0xF179740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAGBFNMGIII"; using Fn = Fn_LAGBFNMGIII; };
    ::System::Void LAGBFNMGIII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_LAGBFNMGIII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_LAGBFNMGIII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF179D50u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_OnBeforeSwitchMap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnBeforeSwitchMap { static constexpr ::std::uintptr_t rva = 0xF179DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnBeforeSwitchMap"; using Fn = Fn_OnBeforeSwitchMap; };
    ::System::Void OnBeforeSwitchMap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_ONBEFORESWITCHMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_ONBEFORESWITCHMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSwitchMap(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KNACEGNPDCP = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KNACEGNPDCP { static constexpr ::std::uintptr_t rva = 0xF17A0D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KNACEGNPDCP"; using Fn = Fn_KNACEGNPDCP; };
    ::System::Void KNACEGNPDCP(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_KNACEGNPDCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_KNACEGNPDCP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KNACEGNPDCP(::EKFMIDBJDIA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_DOKKPNFMAHF = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_DOKKPNFMAHF { static constexpr ::std::uintptr_t rva = 0xF17B040u; static constexpr int slot = 21; static constexpr ::std::string_view name = "DOKKPNFMAHF"; using Fn = Fn_DOKKPNFMAHF; };
    ::System::Void DOKKPNFMAHF(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_DOKKPNFMAHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_DOKKPNFMAHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DOKKPNFMAHF(::EKFMIDBJDIA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_OnPuzzleFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF17B230u; static constexpr int slot = 22; static constexpr ::std::string_view name = "OnPuzzleFinish"; using Fn = Fn_OnPuzzleFinish; };
    ::System::Void OnPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_ONPUZZLEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_ONPUZZLEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF17B310u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_CheckPuzzleFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF17B460u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CheckPuzzleFinish"; using Fn = Fn_CheckPuzzleFinish; };
    ::System::Void CheckPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_CHECKPUZZLEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_CHECKPUZZLEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CheckPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Disappear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Disappear { static constexpr ::std::uintptr_t rva = 0xF17B590u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Disappear"; using Fn = Fn_Disappear; };
    ::System::Void Disappear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_DISAPPEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_DISAPPEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Disappear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_KFIJONJAMJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFIJONJAMJM { static constexpr ::std::uintptr_t rva = 0xF17B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFIJONJAMJM"; using Fn = Fn_KFIJONJAMJM; };
    ::System::Void KFIJONJAMJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_KFIJONJAMJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_KFIJONJAMJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJCLAPOEEPB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJCLAPOEEPB { static constexpr ::std::uintptr_t rva = 0xF17B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJCLAPOEEPB"; using Fn = Fn_MJCLAPOEEPB; };
    ::System::UInt32 MJCLAPOEEPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_MJCLAPOEEPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_MJCLAPOEEPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGJOABDMOOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGJOABDMOOP { static constexpr ::std::uintptr_t rva = 0xF17A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGJOABDMOOP"; using Fn = Fn_NGJOABDMOOP; };
    ::System::Void NGJOABDMOOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_NGJOABDMOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_NGJOABDMOOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBOILIPBOLG = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_DBOILIPBOLG { static constexpr ::std::uintptr_t rva = 0xF17A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBOILIPBOLG"; using Fn = Fn_DBOILIPBOLG; };
    ::System::Void DBOILIPBOLG(::System::UInt32 a1, ::System::Boolean a2, ::RPG::GameCore::AttackDamageType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_DBOILIPBOLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_DBOILIPBOLG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CJJHILDLMCH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CJJHILDLMCH { static constexpr ::std::uintptr_t rva = 0xF179E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJJHILDLMCH"; using Fn = Fn_CJJHILDLMCH; };
    ::System::Void CJJHILDLMCH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_CJJHILDLMCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_CJJHILDLMCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHOKACFMMLD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BHOKACFMMLD { static constexpr ::std::uintptr_t rva = 0xF17B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHOKACFMMLD"; using Fn = Fn_BHOKACFMMLD; };
    ::System::Void BHOKACFMMLD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_BHOKACFMMLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PILLARPUZZLE_PILLARPUZZLEBOARD_BHOKACFMMLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PillarPuzzleBoard) == 0x78, "PillarPuzzleBoard size mismatch");
static_assert(offsetof(PillarPuzzleBoard, AllPillars) == 0x48, "PillarPuzzleBoard.AllPillars offset mismatch");
static_assert(offsetof(PillarPuzzleBoard, PidToPillar) == 0x50, "PillarPuzzleBoard.PidToPillar offset mismatch");
static_assert(offsetof(PillarPuzzleBoard, PillarsGroupID) == 0x58, "PillarPuzzleBoard.PillarsGroupID offset mismatch");
static_assert(offsetof(PillarPuzzleBoard, PillarsGroupID_DS) == 0x60, "PillarPuzzleBoard.PillarsGroupID_DS offset mismatch");
static_assert(offsetof(PillarPuzzleBoard, PillarsIDList) == 0x68, "PillarPuzzleBoard.PillarsIDList offset mismatch");
static_assert(offsetof(PillarPuzzleBoard, KDCJFIMPKLP) == 0x70, "PillarPuzzleBoard.KDCJFIMPKLP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop::PillarPuzzle
