#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ENABLEHUGEMONSTERHALFDITHER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F712040)
#define RPG_GAMECORE_ENABLEHUGEMONSTERHALFDITHER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F712010)
#define RPG_GAMECORE_ENABLEHUGEMONSTERHALFDITHER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F712050)

namespace RPG::GameCore {
namespace offsets {
struct EnableHugeMonsterHalfDither_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23747u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F712040u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F712010u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F712050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnableHugeMonsterHalfDither_TypeDefinitionIndex = 23747u;
#pragma pack(push, 1)
class EnableHugeMonsterHalfDither : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Enable; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F712040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENABLEHUGEMONSTERHALFDITHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENABLEHUGEMONSTERHALFDITHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableHugeMonsterHalfDither**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F712010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnableHugeMonsterHalfDither** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENABLEHUGEMONSTERHALFDITHER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableHugeMonsterHalfDither**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENABLEHUGEMONSTERHALFDITHER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableHugeMonsterHalfDither*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F712050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnableHugeMonsterHalfDither* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENABLEHUGEMONSTERHALFDITHER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableHugeMonsterHalfDither*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENABLEHUGEMONSTERHALFDITHER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnableHugeMonsterHalfDither) == 0x20, "EnableHugeMonsterHalfDither size mismatch");
static_assert(offsetof(EnableHugeMonsterHalfDither, Enable) == 0x18, "EnableHugeMonsterHalfDither.Enable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
