#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/ProfilerMarker.h"

#define PGCLCBNLNDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD351210)
#define PGCLCBNLNDJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD351300)

namespace offsets {
struct PGCLCBNLNDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80350u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCOCCOGPBJB = 0x10u;
    static constexpr ::std::size_t kField_FKLNJLGDONA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD351210u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD351300u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGCLCBNLNDJ_TypeDefinitionIndex = 80350u;
#pragma pack(push, 1)
class PGCLCBNLNDJ : public ::Il2CppObject {
public:
    ::Entitas::IExecuteSystem* KCOCCOGPBJB; // 0x10
    ::Unity::Profiling::ProfilerMarker FKLNJLGDONA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD351210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Entitas::ISystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGCLCBNLNDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGCLCBNLNDJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD351300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGCLCBNLNDJ_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGCLCBNLNDJ_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGCLCBNLNDJ) == 0x20, "PGCLCBNLNDJ size mismatch");
static_assert(offsetof(PGCLCBNLNDJ, KCOCCOGPBJB) == 0x10, "PGCLCBNLNDJ.KCOCCOGPBJB offset mismatch");
static_assert(offsetof(PGCLCBNLNDJ, FKLNJLGDONA) == 0x18, "PGCLCBNLNDJ.FKLNJLGDONA offset mismatch");
UNITYSDK_DIAG_POP
