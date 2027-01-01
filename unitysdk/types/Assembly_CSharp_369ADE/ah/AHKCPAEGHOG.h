#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHKCPAEGHOG_CTOR_OFFSET UNITYSDK_OFFSET(0xF58E970)
#define AHKCPAEGHOG_GDHBBOGKHGG_OFFSET UNITYSDK_OFFSET(0xF58E390)

namespace offsets {
struct AHKCPAEGHOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81554u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF58E970u;
    static constexpr ::std::uintptr_t kRva_GDHBBOGKHGG = 0xF58E390u;
    static constexpr int kSlot_GDHBBOGKHGG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHKCPAEGHOG_TypeDefinitionIndex = 81554u;
#pragma pack(push, 1)
class AHKCPAEGHOG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF58E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCPAEGHOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCPAEGHOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDHBBOGKHGG = ::Il2CppList<::RPG::Client::LittleGame::ComicDessert::ComicDessertOrderDishCategoryViewModel*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GDHBBOGKHGG { static constexpr ::std::uintptr_t rva = 0xF58E390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GDHBBOGKHGG"; using Fn = Fn_GDHBBOGKHGG; };
    ::Il2CppList<::RPG::Client::LittleGame::ComicDessert::ComicDessertOrderDishCategoryViewModel*>* GDHBBOGKHGG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKCPAEGHOG_GDHBBOGKHGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ComicDessert::ComicDessertOrderDishCategoryViewModel*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKCPAEGHOG_GDHBBOGKHGG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::LittleGame::ComicDessert::ComicDessertOrderDishCategoryViewModel*>* CallVirtual_GDHBBOGKHGG(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::LittleGame::ComicDessert::ComicDessertOrderDishCategoryViewModel*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHKCPAEGHOG) == 0x10, "AHKCPAEGHOG size mismatch");
UNITYSDK_DIAG_POP
