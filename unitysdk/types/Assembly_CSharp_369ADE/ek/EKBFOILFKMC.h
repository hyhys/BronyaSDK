#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/ProfilerMarker.h"

#define EKBFOILFKMC_CTOR_OFFSET UNITYSDK_OFFSET(0x16F032A0)
#define EKBFOILFKMC_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x16F03390)

namespace offsets {
struct EKBFOILFKMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80352u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCOCCOGPBJB = 0x10u;
    static constexpr ::std::size_t kField_FKLNJLGDONA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F032A0u;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x16F03390u;
    static constexpr int kSlot_TearDown = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKBFOILFKMC_TypeDefinitionIndex = 80352u;
#pragma pack(push, 1)
class EKBFOILFKMC : public ::Il2CppObject {
public:
    ::Entitas::ITearDownSystem* KCOCCOGPBJB; // 0x10
    ::Unity::Profiling::ProfilerMarker FKLNJLGDONA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F032A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Entitas::ISystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKBFOILFKMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKBFOILFKMC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x16F03390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKBFOILFKMC_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKBFOILFKMC_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKBFOILFKMC) == 0x20, "EKBFOILFKMC size mismatch");
static_assert(offsetof(EKBFOILFKMC, KCOCCOGPBJB) == 0x10, "EKBFOILFKMC.KCOCCOGPBJB offset mismatch");
static_assert(offsetof(EKBFOILFKMC, FKLNJLGDONA) == 0x18, "EKBFOILFKMC.FKLNJLGDONA offset mismatch");
UNITYSDK_DIAG_POP
