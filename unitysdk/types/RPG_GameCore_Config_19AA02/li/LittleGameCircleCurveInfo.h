#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameLevelCurveInfo.h"

#define RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C97F0)
#define RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C97B0)
#define RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8C9800)
#define RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_DAAANAKDIKM_OFFSET UNITYSDK_OFFSET(0x1F8C9970)
#define RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_PBDAGAPHDPD_OFFSET UNITYSDK_OFFSET(0x1F8C9980)
#define RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_CGLDFOMHJCK_OFFSET UNITYSDK_OFFSET(0x1F8C99B0)
#define RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_CGLDFOMHJCK_OFFSET_2 UNITYSDK_OFFSET(0x1F8C9A50)
#define RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_GEECOCHOCCL_OFFSET UNITYSDK_OFFSET(0x1F8C9DB0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameCircleCurveInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19634u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Radius = 0x18u;
    static constexpr ::std::size_t kField_PointList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C97F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C97B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8C9800u;
    static constexpr ::std::uintptr_t kRva_DAAANAKDIKM = 0x1F8C9970u;
    static constexpr int kSlot_DAAANAKDIKM = 8;
    static constexpr ::std::uintptr_t kRva_PBDAGAPHDPD = 0x1F8C9980u;
    static constexpr int kSlot_PBDAGAPHDPD = 9;
    static constexpr ::std::uintptr_t kRva_CGLDFOMHJCK = 0x1F8C99B0u;
    static constexpr ::std::uintptr_t kRva_CGLDFOMHJCK_2 = 0x1F8C9A50u;
    static constexpr ::std::uintptr_t kRva_GEECOCHOCCL = 0x1F8C9DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameCircleCurveInfo_TypeDefinitionIndex = 19634u;
#pragma pack(push, 1)
class LittleGameCircleCurveInfo : public ::RPG::GameCore::LittleGameLevelCurveInfo {
public:
    ::System::Single Radius; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::LevelCirclePointInfo*>* PointList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCircleCurveInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameCircleCurveInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCircleCurveInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCircleCurveInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8C9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameCircleCurveInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCircleCurveInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DAAANAKDIKM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DAAANAKDIKM { static constexpr ::std::uintptr_t rva = 0x1F8C9970u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAAANAKDIKM"; using Fn = Fn_DAAANAKDIKM; };
    ::System::UInt32 DAAANAKDIKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_DAAANAKDIKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_DAAANAKDIKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_DAAANAKDIKM() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PBDAGAPHDPD = ::RPG::GameCore::LevelBaseCurvePointInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PBDAGAPHDPD { static constexpr ::std::uintptr_t rva = 0x1F8C9980u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PBDAGAPHDPD"; using Fn = Fn_PBDAGAPHDPD; };
    ::RPG::GameCore::LevelBaseCurvePointInfo* PBDAGAPHDPD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_PBDAGAPHDPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelBaseCurvePointInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_PBDAGAPHDPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::LevelBaseCurvePointInfo* CallVirtual_PBDAGAPHDPD(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::LevelBaseCurvePointInfo*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CGLDFOMHJCK = ::RPG::GameCore::LittleGameBezierCurveInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_CGLDFOMHJCK { static constexpr ::std::uintptr_t rva = 0x1F8C99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGLDFOMHJCK"; using Fn = Fn_CGLDFOMHJCK; };
    ::RPG::GameCore::LittleGameBezierCurveInfo* CGLDFOMHJCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_CGLDFOMHJCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameBezierCurveInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_CGLDFOMHJCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGLDFOMHJCK_2 = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::LevelCurvePointInfo*>*, const ::MethodInfo*);
    struct Hook_CGLDFOMHJCK_2 { static constexpr ::std::uintptr_t rva = 0x1F8C9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGLDFOMHJCK"; using Fn = Fn_CGLDFOMHJCK_2; };
    ::System::Void CGLDFOMHJCK_2(::Il2CppList<::RPG::GameCore::LevelCurvePointInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_CGLDFOMHJCK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::LevelCurvePointInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_CGLDFOMHJCK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEECOCHOCCL = ::System::Void (*)(void*, ::System::Single*, ::System::Single, ::System::Single, ::Il2CppList<::RPG::GameCore::LevelCurvePointInfo*>*, ::RPG::GameCore::LevelCurvePointInfo**, const ::MethodInfo*);
    struct Hook_GEECOCHOCCL { static constexpr ::std::uintptr_t rva = 0x1F8C9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEECOCHOCCL"; using Fn = Fn_GEECOCHOCCL; };
    ::System::Void GEECOCHOCCL(::System::Single* a1, ::System::Single a2, ::System::Single a3, ::Il2CppList<::RPG::GameCore::LevelCurvePointInfo*>* a4, ::RPG::GameCore::LevelCurvePointInfo** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_GEECOCHOCCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single, ::System::Single, ::Il2CppList<::RPG::GameCore::LevelCurvePointInfo*>*, ::RPG::GameCore::LevelCurvePointInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECIRCLECURVEINFO_GEECOCHOCCL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameCircleCurveInfo) == 0x28, "LittleGameCircleCurveInfo size mismatch");
static_assert(offsetof(LittleGameCircleCurveInfo, Radius) == 0x18, "LittleGameCircleCurveInfo.Radius offset mismatch");
static_assert(offsetof(LittleGameCircleCurveInfo, PointList) == 0x20, "LittleGameCircleCurveInfo.PointList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
