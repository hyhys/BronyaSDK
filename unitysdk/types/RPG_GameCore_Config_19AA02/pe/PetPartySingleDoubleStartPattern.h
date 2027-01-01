#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetPartySingleDoubleStartOrder.h"

#define RPG_GAMECORE_PETPARTYSINGLEDOUBLESTARTPATTERN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CEB20)
#define RPG_GAMECORE_PETPARTYSINGLEDOUBLESTARTPATTERN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9CE950)

namespace RPG::GameCore {
namespace offsets {
struct PetPartySingleDoubleStartPattern_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18338u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Weight = 0x10u;
    static constexpr ::std::size_t kField_StartOrder = 0x14u;
    static constexpr ::std::size_t kField_MinIntervalSeconds = 0x18u;
    static constexpr ::std::size_t kField_MaxIntervalSeconds = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CEB20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9CE950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetPartySingleDoubleStartPattern_TypeDefinitionIndex = 18338u;
#pragma pack(push, 1)
class PetPartySingleDoubleStartPattern : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 Weight; // 0x10
    ::RPG::GameCore::PetPartySingleDoubleStartOrder StartOrder; // 0x14
    ::System::Single MinIntervalSeconds; // 0x18
    ::System::Single MaxIntervalSeconds; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYSINGLEDOUBLESTARTPATTERN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYSINGLEDOUBLESTARTPATTERN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartySingleDoubleStartPattern**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9CE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetPartySingleDoubleStartPattern** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYSINGLEDOUBLESTARTPATTERN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartySingleDoubleStartPattern**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYSINGLEDOUBLESTARTPATTERN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetPartySingleDoubleStartPattern) == 0x20, "PetPartySingleDoubleStartPattern size mismatch");
static_assert(offsetof(PetPartySingleDoubleStartPattern, Weight) == 0x10, "PetPartySingleDoubleStartPattern.Weight offset mismatch");
static_assert(offsetof(PetPartySingleDoubleStartPattern, StartOrder) == 0x14, "PetPartySingleDoubleStartPattern.StartOrder offset mismatch");
static_assert(offsetof(PetPartySingleDoubleStartPattern, MinIntervalSeconds) == 0x18, "PetPartySingleDoubleStartPattern.MinIntervalSeconds offset mismatch");
static_assert(offsetof(PetPartySingleDoubleStartPattern, MaxIntervalSeconds) == 0x1C, "PetPartySingleDoubleStartPattern.MaxIntervalSeconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
