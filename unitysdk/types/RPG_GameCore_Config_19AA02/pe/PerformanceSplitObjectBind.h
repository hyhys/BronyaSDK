#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PERFORMANCESPLITOBJECTBIND_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CA780)
#define RPG_GAMECORE_PERFORMANCESPLITOBJECTBIND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9CA630)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceSplitObjectBind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18364u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChildInstanceID = 0x10u;
    static constexpr ::std::size_t kField_MainStateToChildState = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CA780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9CA630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceSplitObjectBind_TypeDefinitionIndex = 18364u;
#pragma pack(push, 1)
class PerformanceSplitObjectBind : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ChildInstanceID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::PerformanceSplitObjectAnimMap*>* MainStateToChildState; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESPLITOBJECTBIND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESPLITOBJECTBIND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceSplitObjectBind**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9CA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceSplitObjectBind** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESPLITOBJECTBIND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceSplitObjectBind**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESPLITOBJECTBIND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceSplitObjectBind) == 0x20, "PerformanceSplitObjectBind size mismatch");
static_assert(offsetof(PerformanceSplitObjectBind, ChildInstanceID) == 0x10, "PerformanceSplitObjectBind.ChildInstanceID offset mismatch");
static_assert(offsetof(PerformanceSplitObjectBind, MainStateToChildState) == 0x18, "PerformanceSplitObjectBind.MainStateToChildState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
