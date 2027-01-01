#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameLevelCurveInfo.h"

#define RPG_GAMECORE_LITTLEGAMEBEZIERCURVEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C8AD0)
#define RPG_GAMECORE_LITTLEGAMEBEZIERCURVEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C8AA0)
#define RPG_GAMECORE_LITTLEGAMEBEZIERCURVEINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8C8AE0)
#define RPG_GAMECORE_LITTLEGAMEBEZIERCURVEINFO_DAAANAKDIKM_OFFSET UNITYSDK_OFFSET(0x1F8C8C00)
#define RPG_GAMECORE_LITTLEGAMEBEZIERCURVEINFO_PBDAGAPHDPD_OFFSET UNITYSDK_OFFSET(0x1F8C8C10)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameBezierCurveInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19633u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PointList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C8AD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C8AA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8C8AE0u;
    static constexpr ::std::uintptr_t kRva_DAAANAKDIKM = 0x1F8C8C00u;
    static constexpr int kSlot_DAAANAKDIKM = 8;
    static constexpr ::std::uintptr_t kRva_PBDAGAPHDPD = 0x1F8C8C10u;
    static constexpr int kSlot_PBDAGAPHDPD = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameBezierCurveInfo_TypeDefinitionIndex = 19633u;
#pragma pack(push, 1)
class LittleGameBezierCurveInfo : public ::RPG::GameCore::LittleGameLevelCurveInfo {
public:
    ::Il2CppArray<::RPG::GameCore::LevelCurvePointInfo*>* PointList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEBEZIERCURVEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEBEZIERCURVEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameBezierCurveInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameBezierCurveInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEBEZIERCURVEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameBezierCurveInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEBEZIERCURVEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameBezierCurveInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8C8AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameBezierCurveInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEBEZIERCURVEINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameBezierCurveInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEBEZIERCURVEINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DAAANAKDIKM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DAAANAKDIKM { static constexpr ::std::uintptr_t rva = 0x1F8C8C00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAAANAKDIKM"; using Fn = Fn_DAAANAKDIKM; };
    ::System::UInt32 DAAANAKDIKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEBEZIERCURVEINFO_DAAANAKDIKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEBEZIERCURVEINFO_DAAANAKDIKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_DAAANAKDIKM() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PBDAGAPHDPD = ::RPG::GameCore::LevelBaseCurvePointInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PBDAGAPHDPD { static constexpr ::std::uintptr_t rva = 0x1F8C8C10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PBDAGAPHDPD"; using Fn = Fn_PBDAGAPHDPD; };
    ::RPG::GameCore::LevelBaseCurvePointInfo* PBDAGAPHDPD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEBEZIERCURVEINFO_PBDAGAPHDPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelBaseCurvePointInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEBEZIERCURVEINFO_PBDAGAPHDPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::LevelBaseCurvePointInfo* CallVirtual_PBDAGAPHDPD(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::LevelBaseCurvePointInfo*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameBezierCurveInfo) == 0x20, "LittleGameBezierCurveInfo size mismatch");
static_assert(offsetof(LittleGameBezierCurveInfo, PointList) == 0x18, "LittleGameBezierCurveInfo.PointList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
