#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceMonoView.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLMONOVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F30C0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLMONOVIEW_GET_WRAPPER_OFFSET UNITYSDK_OFFSET(0xE7F3050)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLMONOVIEW_SET_WRAPPER_OFFSET UNITYSDK_OFFSET(0xE7F3060)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLMONOVIEW_SETWRAPPER_OFFSET UNITYSDK_OFFSET(0xE7F3070)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceCellMonoView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82467u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Wrapper_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F30C0u;
    static constexpr ::std::uintptr_t kRva_get_Wrapper = 0xE7F3050u;
    static constexpr ::std::uintptr_t kRva_set_Wrapper = 0xE7F3060u;
    static constexpr ::std::uintptr_t kRva_SetWrapper = 0xE7F3070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceCellMonoView_TypeDefinitionIndex = 82467u;
#pragma pack(push, 1)
class CakeRaceCellMonoView : public ::RPG::Client::LittleGame::CakeRace::CakeRaceMonoView {
public:
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCellWrapperMonoView* m_Wrapper_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLMONOVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLMONOVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Wrapper = ::RPG::Client::LittleGame::CakeRace::CakeRaceCellWrapperMonoView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Wrapper { static constexpr ::std::uintptr_t rva = 0xE7F3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Wrapper"; using Fn = Fn_get_Wrapper; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCellWrapperMonoView* get_Wrapper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLMONOVIEW_GET_WRAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceCellWrapperMonoView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLMONOVIEW_GET_WRAPPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Wrapper = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCellWrapperMonoView*, const ::MethodInfo*);
    struct Hook_set_Wrapper { static constexpr ::std::uintptr_t rva = 0xE7F3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Wrapper"; using Fn = Fn_set_Wrapper; };
    ::System::Void set_Wrapper(::RPG::Client::LittleGame::CakeRace::CakeRaceCellWrapperMonoView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLMONOVIEW_SET_WRAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCellWrapperMonoView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLMONOVIEW_SET_WRAPPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWrapper = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCellWrapperMonoView*, const ::MethodInfo*);
    struct Hook_SetWrapper { static constexpr ::std::uintptr_t rva = 0xE7F3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWrapper"; using Fn = Fn_SetWrapper; };
    ::System::Void SetWrapper(::RPG::Client::LittleGame::CakeRace::CakeRaceCellWrapperMonoView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLMONOVIEW_SETWRAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCellWrapperMonoView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLMONOVIEW_SETWRAPPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceCellMonoView) == 0x48, "CakeRaceCellMonoView size mismatch");
static_assert(offsetof(CakeRaceCellMonoView, m_Wrapper_k_u_BackingField) == 0x40, "CakeRaceCellMonoView.m_Wrapper_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
