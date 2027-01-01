#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/ProfilerMarker.h"

#define GOFGMFHDOFE_CTOR_OFFSET UNITYSDK_OFFSET(0x175D5790)
#define GOFGMFHDOFE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x175D5860)

namespace offsets {
struct GOFGMFHDOFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80349u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCOCCOGPBJB = 0x10u;
    static constexpr ::std::size_t kField_FKLNJLGDONA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D5790u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x175D5860u;
    static constexpr int kSlot_Initialize = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOFGMFHDOFE_TypeDefinitionIndex = 80349u;
#pragma pack(push, 1)
class GOFGMFHDOFE : public ::Il2CppObject {
public:
    ::Entitas::IInitializeSystem* KCOCCOGPBJB; // 0x10
    ::Unity::Profiling::ProfilerMarker FKLNJLGDONA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Entitas::ISystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFGMFHDOFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFGMFHDOFE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x175D5860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFGMFHDOFE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFGMFHDOFE_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOFGMFHDOFE) == 0x20, "GOFGMFHDOFE size mismatch");
static_assert(offsetof(GOFGMFHDOFE, KCOCCOGPBJB) == 0x10, "GOFGMFHDOFE.KCOCCOGPBJB offset mismatch");
static_assert(offsetof(GOFGMFHDOFE, FKLNJLGDONA) == 0x18, "GOFGMFHDOFE.FKLNJLGDONA offset mismatch");
UNITYSDK_DIAG_POP
