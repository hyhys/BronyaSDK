#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDBMFHNMJAE.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"

#define GIBCCABEAGL_CTOR_OFFSET UNITYSDK_OFFSET(0x174C2EB0)
#define GIBCCABEAGL_GET_CASTERSIDE_OFFSET UNITYSDK_OFFSET(0x174C2EC0)
#define GIBCCABEAGL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x174C2ED0)

namespace offsets {
struct GIBCCABEAGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80903u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CasterSide_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174C2EB0u;
    static constexpr ::std::uintptr_t kRva_get_CasterSide = 0x174C2EC0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x174C2ED0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIBCCABEAGL_TypeDefinitionIndex = 80903u;
#pragma pack(push, 1)
class GIBCCABEAGL : public ::CDBMFHNMJAE {
public:
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp m_CasterSide_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174C2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIBCCABEAGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIBCCABEAGL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CasterSide = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp (*)(void*, const ::MethodInfo*);
    struct Hook_get_CasterSide { static constexpr ::std::uintptr_t rva = 0x174C2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CasterSide"; using Fn = Fn_get_CasterSide; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp get_CasterSide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIBCCABEAGL_GET_CASTERSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIBCCABEAGL_GET_CASTERSIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x174C2ED0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIBCCABEAGL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIBCCABEAGL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIBCCABEAGL) == 0x18, "GIBCCABEAGL size mismatch");
static_assert(offsetof(GIBCCABEAGL, m_CasterSide_k_u_BackingField) == 0x10, "GIBCCABEAGL.m_CasterSide_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
