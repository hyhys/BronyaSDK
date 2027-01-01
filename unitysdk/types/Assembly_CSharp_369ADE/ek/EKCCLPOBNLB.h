#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertDeviceID_9404E803.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertKeymapNode.h"

#define EKCCLPOBNLB_CTOR_OFFSET UNITYSDK_OFFSET(0x194F0)

namespace offsets {
struct EKCCLPOBNLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81492u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBIIPEEDBHI = 0x0u;
    static constexpr ::std::size_t kField_MIOBMOCCOHF = 0x4u;
    static constexpr ::std::size_t kField_JEKAGHAKLGG = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x194F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKCCLPOBNLB_TypeDefinitionIndex = 81492u;
#pragma pack(push, 1)
struct EKCCLPOBNLB {
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertKeymapNode DBIIPEEDBHI; // 0x0
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID MIOBMOCCOHF; // 0x4
    ::Il2CppObject* JEKAGHAKLGG; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertKeymapNode, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x194F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::ComicDessert::ComicDessertKeymapNode a1, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKCCLPOBNLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertKeymapNode, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKCCLPOBNLB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKCCLPOBNLB) == 0x10, "EKCCLPOBNLB size mismatch");
static_assert(offsetof(EKCCLPOBNLB, DBIIPEEDBHI) == 0x0, "EKCCLPOBNLB.DBIIPEEDBHI offset mismatch");
static_assert(offsetof(EKCCLPOBNLB, MIOBMOCCOHF) == 0x4, "EKCCLPOBNLB.MIOBMOCCOHF offset mismatch");
static_assert(offsetof(EKCCLPOBNLB, JEKAGHAKLGG) == 0x8, "EKCCLPOBNLB.JEKAGHAKLGG offset mismatch");
UNITYSDK_DIAG_POP
