#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/ProfilerMarker.h"

#define JJHADOIAEOG_CTOR_OFFSET UNITYSDK_OFFSET(0xC110D10)
#define JJHADOIAEOG_CLEANUP_OFFSET UNITYSDK_OFFSET(0xC110E00)

namespace offsets {
struct JJHADOIAEOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80351u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCOCCOGPBJB = 0x10u;
    static constexpr ::std::size_t kField_FKLNJLGDONA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC110D10u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0xC110E00u;
    static constexpr int kSlot_Cleanup = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJHADOIAEOG_TypeDefinitionIndex = 80351u;
#pragma pack(push, 1)
class JJHADOIAEOG : public ::Il2CppObject {
public:
    ::Entitas::ICleanupSystem* KCOCCOGPBJB; // 0x10
    ::Unity::Profiling::ProfilerMarker FKLNJLGDONA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC110D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Entitas::ISystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJHADOIAEOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJHADOIAEOG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0xC110E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJHADOIAEOG_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJHADOIAEOG_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Cleanup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJHADOIAEOG) == 0x20, "JJHADOIAEOG size mismatch");
static_assert(offsetof(JJHADOIAEOG, KCOCCOGPBJB) == 0x10, "JJHADOIAEOG.KCOCCOGPBJB offset mismatch");
static_assert(offsetof(JJHADOIAEOG, FKLNJLGDONA) == 0x18, "JJHADOIAEOG.FKLNJLGDONA offset mismatch");
UNITYSDK_DIAG_POP
