#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceUnlockConditionType.h"

#define HIKAIJHKGNL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF124C0)
#define HIKAIJHKGNL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF123C0)

namespace offsets {
struct HIKAIJHKGNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11337u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFCBLPDHCFO = 0x10u;
    static constexpr ::std::size_t kField_LOAGIPDPLFM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF124C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF123C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIKAIJHKGNL_TypeDefinitionIndex = 11337u;
#pragma pack(push, 1)
class HIKAIJHKGNL : public ::Il2CppObject {
public:
    ::System::UInt32 FFCBLPDHCFO; // 0x10
    ::RPG::GameCore::CakeRaceUnlockConditionType LOAGIPDPLFM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF124C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKAIJHKGNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKAIJHKGNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HIKAIJHKGNL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF123C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HIKAIJHKGNL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKAIJHKGNL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HIKAIJHKGNL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKAIJHKGNL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIKAIJHKGNL) == 0x18, "HIKAIJHKGNL size mismatch");
static_assert(offsetof(HIKAIJHKGNL, FFCBLPDHCFO) == 0x10, "HIKAIJHKGNL.FFCBLPDHCFO offset mismatch");
static_assert(offsetof(HIKAIJHKGNL, LOAGIPDPLFM) == 0x14, "HIKAIJHKGNL.LOAGIPDPLFM offset mismatch");
UNITYSDK_DIAG_POP
