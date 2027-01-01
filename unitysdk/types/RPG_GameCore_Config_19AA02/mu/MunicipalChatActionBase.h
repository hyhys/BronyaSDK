#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MUNICIPALCHATACTIONBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9848F0)
#define RPG_GAMECORE_MUNICIPALCHATACTIONBASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9845D0)
#define RPG_GAMECORE_MUNICIPALCHATACTIONBASE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F984900)

namespace RPG::GameCore {
namespace offsets {
struct MunicipalChatActionBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17706u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x10u;
    static constexpr ::std::size_t kField_WaitDelayTime = 0x18u;
    static constexpr ::std::size_t kField_WaitActionIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9848F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9845D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F984900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MunicipalChatActionBase_TypeDefinitionIndex = 17706u;
#pragma pack(push, 1)
class MunicipalChatActionBase : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* UniqueName; // 0x10
    ::System::Single WaitDelayTime; // 0x18
    ::System::Int32 WaitActionIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9848F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUNICIPALCHATACTIONBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUNICIPALCHATACTIONBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MunicipalChatActionBase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9845D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MunicipalChatActionBase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUNICIPALCHATACTIONBASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MunicipalChatActionBase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUNICIPALCHATACTIONBASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MunicipalChatActionBase*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F984900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MunicipalChatActionBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUNICIPALCHATACTIONBASE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MunicipalChatActionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUNICIPALCHATACTIONBASE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MunicipalChatActionBase) == 0x20, "MunicipalChatActionBase size mismatch");
static_assert(offsetof(MunicipalChatActionBase, UniqueName) == 0x10, "MunicipalChatActionBase.UniqueName offset mismatch");
static_assert(offsetof(MunicipalChatActionBase, WaitDelayTime) == 0x18, "MunicipalChatActionBase.WaitDelayTime offset mismatch");
static_assert(offsetof(MunicipalChatActionBase, WaitActionIndex) == 0x1C, "MunicipalChatActionBase.WaitActionIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
