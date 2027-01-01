#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADDGLOBALDYNAMICOFFSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F432500)
#define RPG_GAMECORE_ADDGLOBALDYNAMICOFFSET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4324D0)
#define RPG_GAMECORE_ADDGLOBALDYNAMICOFFSET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F432510)

namespace RPG::GameCore {
namespace offsets {
struct AddGlobalDynamicOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23566u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsReset = 0x18u;
    static constexpr ::std::size_t kField_ConfigName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F432500u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4324D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F432510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddGlobalDynamicOffset_TypeDefinitionIndex = 23566u;
#pragma pack(push, 1)
class AddGlobalDynamicOffset : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsReset; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::DynamicString* ConfigName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F432500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDGLOBALDYNAMICOFFSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDGLOBALDYNAMICOFFSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddGlobalDynamicOffset**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4324D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddGlobalDynamicOffset** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDGLOBALDYNAMICOFFSET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddGlobalDynamicOffset**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDGLOBALDYNAMICOFFSET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddGlobalDynamicOffset*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F432510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddGlobalDynamicOffset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDGLOBALDYNAMICOFFSET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddGlobalDynamicOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDGLOBALDYNAMICOFFSET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddGlobalDynamicOffset) == 0x28, "AddGlobalDynamicOffset size mismatch");
static_assert(offsetof(AddGlobalDynamicOffset, IsReset) == 0x18, "AddGlobalDynamicOffset.IsReset offset mismatch");
static_assert(offsetof(AddGlobalDynamicOffset, ConfigName) == 0x20, "AddGlobalDynamicOffset.ConfigName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
