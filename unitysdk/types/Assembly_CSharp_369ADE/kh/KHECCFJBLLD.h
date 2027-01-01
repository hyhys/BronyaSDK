#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define KHECCFJBLLD_CTOR_OFFSET UNITYSDK_OFFSET(0xC388180)
#define KHECCFJBLLD_NNMAKLEDAIP_OFFSET UNITYSDK_OFFSET(0xC388190)

namespace offsets {
struct KHECCFJBLLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81504u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJGGFKFAJMA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC388180u;
    static constexpr ::std::uintptr_t kRva_NNMAKLEDAIP = 0xC388190u;
    static constexpr int kSlot_NNMAKLEDAIP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHECCFJBLLD_TypeDefinitionIndex = 81504u;
#pragma pack(push, 1)
class KHECCFJBLLD : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertOrderBubbleServeAreaQuery* BJGGFKFAJMA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertOrderBubbleServeAreaQuery*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC388180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::ComicDessert::ComicDessertOrderBubbleServeAreaQuery* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHECCFJBLLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertOrderBubbleServeAreaQuery*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHECCFJBLLD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNMAKLEDAIP = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_NNMAKLEDAIP { static constexpr ::std::uintptr_t rva = 0xC388190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NNMAKLEDAIP"; using Fn = Fn_NNMAKLEDAIP; };
    ::System::Int32 NNMAKLEDAIP(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHECCFJBLLD_NNMAKLEDAIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHECCFJBLLD_NNMAKLEDAIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_NNMAKLEDAIP(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHECCFJBLLD) == 0x18, "KHECCFJBLLD size mismatch");
static_assert(offsetof(KHECCFJBLLD, BJGGFKFAJMA) == 0x10, "KHECCFJBLLD.BJGGFKFAJMA offset mismatch");
UNITYSDK_DIAG_POP
