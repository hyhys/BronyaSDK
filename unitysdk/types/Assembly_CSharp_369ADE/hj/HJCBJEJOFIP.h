#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define HJCBJEJOFIP_CTOR_OFFSET UNITYSDK_OFFSET(0x177CF310)
#define HJCBJEJOFIP_COGDPNNDDAJ_OFFSET UNITYSDK_OFFSET(0x177CF320)

namespace offsets {
struct HJCBJEJOFIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81453u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNCCGCJJLIO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177CF310u;
    static constexpr ::std::uintptr_t kRva_COGDPNNDDAJ = 0x177CF320u;
    static constexpr int kSlot_COGDPNNDDAJ = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJCBJEJOFIP_TypeDefinitionIndex = 81453u;
#pragma pack(push, 1)
class HJCBJEJOFIP : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertCoinFlyTargetQuery* NNCCGCJJLIO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertCoinFlyTargetQuery*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177CF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::ComicDessert::ComicDessertCoinFlyTargetQuery* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCBJEJOFIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertCoinFlyTargetQuery*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCBJEJOFIP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COGDPNNDDAJ = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_COGDPNNDDAJ { static constexpr ::std::uintptr_t rva = 0x177CF320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "COGDPNNDDAJ"; using Fn = Fn_COGDPNNDDAJ; };
    ::UnityEngine::Vector2 COGDPNNDDAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCBJEJOFIP_COGDPNNDDAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCBJEJOFIP_COGDPNNDDAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_COGDPNNDDAJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJCBJEJOFIP) == 0x18, "HJCBJEJOFIP size mismatch");
static_assert(offsetof(HJCBJEJOFIP, NNCCGCJJLIO) == 0x10, "HJCBJEJOFIP.NNCCGCJJLIO offset mismatch");
UNITYSDK_DIAG_POP
