#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PHOTOGRAPHTARGETSIZE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D7110)
#define RPG_GAMECORE_PHOTOGRAPHTARGETSIZE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D6FE0)
#define RPG_GAMECORE_PHOTOGRAPHTARGETSIZE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F9D7120)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphTargetSize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22685u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Width = 0x10u;
    static constexpr ::std::size_t kField_Height = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D7110u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D6FE0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F9D7120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphTargetSize_TypeDefinitionIndex = 22685u;
#pragma pack(push, 1)
class PhotoGraphTargetSize : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Width; // 0x10
    ::System::Single Height; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHTARGETSIZE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHTARGETSIZE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphTargetSize**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphTargetSize** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHTARGETSIZE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphTargetSize**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHTARGETSIZE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::PhotoGraphTargetSize**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F9D7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::PhotoGraphTargetSize** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHTARGETSIZE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::PhotoGraphTargetSize**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHTARGETSIZE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphTargetSize) == 0x18, "PhotoGraphTargetSize size mismatch");
static_assert(offsetof(PhotoGraphTargetSize, Width) == 0x10, "PhotoGraphTargetSize.Width offset mismatch");
static_assert(offsetof(PhotoGraphTargetSize, Height) == 0x14, "PhotoGraphTargetSize.Height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
