#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertGamePhase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertToastType.h"

#define DPFEPCCHCND_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define DPFEPCCHCND_GET_TOASTTYPE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define DPFEPCCHCND_GET_NEXTPHASE_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace offsets {
struct DPFEPCCHCND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81397u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ToastType_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_NextPhase_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_ToastType = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_NextPhase = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPFEPCCHCND_TypeDefinitionIndex = 81397u;
#pragma pack(push, 1)
struct DPFEPCCHCND {
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType m_ToastType_k_u_BackingField; // 0x0
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase m_NextPhase_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType, ::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType a1, ::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFEPCCHCND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType, ::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFEPCCHCND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ToastType = ::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToastType { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToastType"; using Fn = Fn_get_ToastType; };
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType get_ToastType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFEPCCHCND_GET_TOASTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFEPCCHCND_GET_TOASTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextPhase = ::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextPhase { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextPhase"; using Fn = Fn_get_NextPhase; };
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase get_NextPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFEPCCHCND_GET_NEXTPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFEPCCHCND_GET_NEXTPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPFEPCCHCND) == 0x8, "DPFEPCCHCND size mismatch");
static_assert(offsetof(DPFEPCCHCND, m_ToastType_k_u_BackingField) == 0x0, "DPFEPCCHCND.m_ToastType_k_u_BackingField offset mismatch");
static_assert(offsetof(DPFEPCCHCND, m_NextPhase_k_u_BackingField) == 0x4, "DPFEPCCHCND.m_NextPhase_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
