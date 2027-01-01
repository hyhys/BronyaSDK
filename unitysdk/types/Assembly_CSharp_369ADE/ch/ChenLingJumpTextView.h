#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7FF390)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_SHOW_OFFSET UNITYSDK_OFFSET(0xE7FEBF0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_SHOWCOIN_OFFSET UNITYSDK_OFFSET(0xE7FF120)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_FINDHPCHANGEFORMATTYPEPAIR_OFFSET UNITYSDK_OFFSET(0xE7FEE80)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_SETPAIRVISIBLE_OFFSET UNITYSDK_OFFSET(0xE7FEF10)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingJumpTextView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82289u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HPChangeFormatTypePairs = 0x18u;
    static constexpr ::std::size_t kField_MinXOffset = 0x20u;
    static constexpr ::std::size_t kField_MaxXOffset = 0x24u;
    static constexpr ::std::size_t kField_MinYOffset = 0x28u;
    static constexpr ::std::size_t kField_MaxYOffset = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7FF390u;
    static constexpr ::std::uintptr_t kRva_Show = 0xE7FEBF0u;
    static constexpr ::std::uintptr_t kRva_ShowCoin = 0xE7FF120u;
    static constexpr ::std::uintptr_t kRva_m_FindHPChangeFormatTypePair = 0xE7FEE80u;
    static constexpr ::std::uintptr_t kRva_m_SetPairVisible = 0xE7FEF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingJumpTextView_TypeDefinitionIndex = 82289u;
#pragma pack(push, 1)
class ChenLingJumpTextView : public ::UnityEngine::MonoBehaviour {
public:
    using HPChangeFormatTypePair = ::RPG::Client::LittleGame::ChenLing::ChenLingJumpTextView__HPChangeFormatTypePair;
    ::Il2CppArray<::RPG::Client::LittleGame::ChenLing::ChenLingJumpTextView__HPChangeFormatTypePair*>* m_HPChangeFormatTypePairs; // 0x18
    ::System::Single MinXOffset; // 0x20
    ::System::Single MaxXOffset; // 0x24
    ::System::Single MinYOffset; // 0x28
    ::System::Single MaxYOffset; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7FF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType, ::System::Int32, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xE7FEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_SHOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowCoin = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowCoin { static constexpr ::std::uintptr_t rva = 0xE7FF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCoin"; using Fn = Fn_ShowCoin; };
    ::System::Void ShowCoin(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_SHOWCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_SHOWCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindHPChangeFormatTypePair = ::RPG::Client::LittleGame::ChenLing::ChenLingJumpTextView__HPChangeFormatTypePair* (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType, const ::MethodInfo*);
    struct Hook_m_FindHPChangeFormatTypePair { static constexpr ::std::uintptr_t rva = 0xE7FEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindHPChangeFormatTypePair"; using Fn = Fn_m_FindHPChangeFormatTypePair; };
    ::RPG::Client::LittleGame::ChenLing::ChenLingJumpTextView__HPChangeFormatTypePair* m_FindHPChangeFormatTypePair(::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_FINDHPCHANGEFORMATTYPEPAIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLing::ChenLingJumpTextView__HPChangeFormatTypePair* (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingHPChangeFormatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_FINDHPCHANGEFORMATTYPEPAIR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetPairVisible = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingJumpTextView__HPChangeFormatTypePair*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetPairVisible { static constexpr ::std::uintptr_t rva = 0xE7FEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPairVisible"; using Fn = Fn_m_SetPairVisible; };
    ::System::Void m_SetPairVisible(::RPG::Client::LittleGame::ChenLing::ChenLingJumpTextView__HPChangeFormatTypePair* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_SETPAIRVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingJumpTextView__HPChangeFormatTypePair*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGJUMPTEXTVIEW_SETPAIRVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingJumpTextView) == 0x30, "ChenLingJumpTextView size mismatch");
static_assert(offsetof(ChenLingJumpTextView, m_HPChangeFormatTypePairs) == 0x18, "ChenLingJumpTextView.m_HPChangeFormatTypePairs offset mismatch");
static_assert(offsetof(ChenLingJumpTextView, MinXOffset) == 0x20, "ChenLingJumpTextView.MinXOffset offset mismatch");
static_assert(offsetof(ChenLingJumpTextView, MaxXOffset) == 0x24, "ChenLingJumpTextView.MaxXOffset offset mismatch");
static_assert(offsetof(ChenLingJumpTextView, MinYOffset) == 0x28, "ChenLingJumpTextView.MinYOffset offset mismatch");
static_assert(offsetof(ChenLingJumpTextView, MaxYOffset) == 0x2C, "ChenLingJumpTextView.MaxYOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
