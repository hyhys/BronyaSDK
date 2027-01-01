#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWBATTLEWHITEBOXIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC32740)
#define RPG_GAMECORE_SHOWBATTLEWHITEBOXIMAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC32710)
#define RPG_GAMECORE_SHOWBATTLEWHITEBOXIMAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC32750)

namespace RPG::GameCore {
namespace offsets {
struct ShowBattleWhiteboxImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24387u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsClearAll = 0x18u;
    static constexpr ::std::size_t kField_IsRemove = 0x19u;
    static constexpr ::std::size_t kField_ImgPath = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC32740u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC32710u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC32750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowBattleWhiteboxImage_TypeDefinitionIndex = 24387u;
#pragma pack(push, 1)
class ShowBattleWhiteboxImage : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsClearAll; // 0x18
    ::System::Boolean IsRemove; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::System::String* ImgPath; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC32740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLEWHITEBOXIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLEWHITEBOXIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleWhiteboxImage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC32710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleWhiteboxImage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLEWHITEBOXIMAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleWhiteboxImage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLEWHITEBOXIMAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleWhiteboxImage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC32750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleWhiteboxImage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLEWHITEBOXIMAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleWhiteboxImage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLEWHITEBOXIMAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowBattleWhiteboxImage) == 0x28, "ShowBattleWhiteboxImage size mismatch");
static_assert(offsetof(ShowBattleWhiteboxImage, IsClearAll) == 0x18, "ShowBattleWhiteboxImage.IsClearAll offset mismatch");
static_assert(offsetof(ShowBattleWhiteboxImage, IsRemove) == 0x19, "ShowBattleWhiteboxImage.IsRemove offset mismatch");
static_assert(offsetof(ShowBattleWhiteboxImage, ImgPath) == 0x20, "ShowBattleWhiteboxImage.ImgPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
