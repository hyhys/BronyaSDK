#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"

#define NHIBHAEEOOE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2BA900)
#define NHIBHAEEOOE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2BA7D0)

namespace offsets {
struct NHIBHAEEOOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14890u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNGFHOEACBI = 0x10u;
    static constexpr ::std::size_t kField_HNPDLANHONH = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2BA900u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2BA7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHIBHAEEOOE_TypeDefinitionIndex = 14890u;
#pragma pack(push, 1)
class NHIBHAEEOOE : public ::Il2CppObject {
public:
    ::RPG::GameCore::ELevelPerformanceType DNGFHOEACBI; // 0x10
    ::System::UInt32 HNPDLANHONH; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2BA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHIBHAEEOOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHIBHAEEOOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NHIBHAEEOOE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2BA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NHIBHAEEOOE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHIBHAEEOOE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NHIBHAEEOOE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHIBHAEEOOE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHIBHAEEOOE) == 0x18, "NHIBHAEEOOE size mismatch");
static_assert(offsetof(NHIBHAEEOOE, DNGFHOEACBI) == 0x10, "NHIBHAEEOOE.DNGFHOEACBI offset mismatch");
static_assert(offsetof(NHIBHAEEOOE, HNPDLANHONH) == 0x14, "NHIBHAEEOOE.HNPDLANHONH offset mismatch");
UNITYSDK_DIAG_POP
