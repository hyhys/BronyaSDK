#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define PFFMOOLAIHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD3410E0)
#define PFFMOOLAIHJ_CLEAR_OFFSET UNITYSDK_OFFSET(0xD341080)

namespace offsets {
struct PFFMOOLAIHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60078u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x18u;
    static constexpr ::std::size_t kField_KBKCPCDLDGO = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3410E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD341080u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFFMOOLAIHJ_TypeDefinitionIndex = 60078u;
#pragma pack(push, 1)
class PFFMOOLAIHJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::RPG::MVector3 BBFOLEOPPPL; // 0x18
    ::System::Single KBKCPCDLDGO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3410E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFFMOOLAIHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFFMOOLAIHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD341080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFFMOOLAIHJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFFMOOLAIHJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFFMOOLAIHJ) == 0x28, "PFFMOOLAIHJ size mismatch");
static_assert(offsetof(PFFMOOLAIHJ, GGKGFABFGFE) == 0x10, "PFFMOOLAIHJ.GGKGFABFGFE offset mismatch");
static_assert(offsetof(PFFMOOLAIHJ, BBFOLEOPPPL) == 0x18, "PFFMOOLAIHJ.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(PFFMOOLAIHJ, KBKCPCDLDGO) == 0x24, "PFFMOOLAIHJ.KBKCPCDLDGO offset mismatch");
UNITYSDK_DIAG_POP
