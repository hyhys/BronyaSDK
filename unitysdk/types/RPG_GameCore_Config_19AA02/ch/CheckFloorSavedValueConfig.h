#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHECKFLOORSAVEDVALUECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63B0B0)
#define RPG_GAMECORE_CHECKFLOORSAVEDVALUECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63AF60)
#define RPG_GAMECORE_CHECKFLOORSAVEDVALUECONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F63B0C0)

namespace RPG::GameCore {
namespace offsets {
struct CheckFloorSavedValueConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19819u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_CompareValue = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63B0B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63AF60u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F63B0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CheckFloorSavedValueConfig_TypeDefinitionIndex = 19819u;
#pragma pack(push, 1)
class CheckFloorSavedValueConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::Int16 CompareValue; // 0x18
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKFLOORSAVEDVALUECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKFLOORSAVEDVALUECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckFloorSavedValueConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckFloorSavedValueConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKFLOORSAVEDVALUECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckFloorSavedValueConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKFLOORSAVEDVALUECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::CheckFloorSavedValueConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F63B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::CheckFloorSavedValueConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKFLOORSAVEDVALUECONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::CheckFloorSavedValueConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKFLOORSAVEDVALUECONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CheckFloorSavedValueConfig) == 0x20, "CheckFloorSavedValueConfig size mismatch");
static_assert(offsetof(CheckFloorSavedValueConfig, Name) == 0x10, "CheckFloorSavedValueConfig.Name offset mismatch");
static_assert(offsetof(CheckFloorSavedValueConfig, CompareValue) == 0x18, "CheckFloorSavedValueConfig.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
