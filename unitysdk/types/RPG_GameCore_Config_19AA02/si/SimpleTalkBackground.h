#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SIMPLETALKBACKGROUND_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC43350)
#define RPG_GAMECORE_SIMPLETALKBACKGROUND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC43220)

namespace RPG::GameCore {
namespace offsets {
struct SimpleTalkBackground_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22109u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CgID = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC43350u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC43220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleTalkBackground_TypeDefinitionIndex = 22109u;
#pragma pack(push, 1)
class SimpleTalkBackground : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 CgID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* ImagePath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC43350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SIMPLETALKBACKGROUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SIMPLETALKBACKGROUND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SimpleTalkBackground**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC43220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SimpleTalkBackground** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SIMPLETALKBACKGROUND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SimpleTalkBackground**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SIMPLETALKBACKGROUND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleTalkBackground) == 0x20, "SimpleTalkBackground size mismatch");
static_assert(offsetof(SimpleTalkBackground, CgID) == 0x10, "SimpleTalkBackground.CgID offset mismatch");
static_assert(offsetof(SimpleTalkBackground, ImagePath) == 0x18, "SimpleTalkBackground.ImagePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
