#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDPMBEPDHIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDB010E0)
#define CDPMBEPDHIG_CLEAR_OFFSET UNITYSDK_OFFSET(0xDB00F80)
#define CDPMBEPDHIG_BJLDMFEPHJG_OFFSET UNITYSDK_OFFSET(0xDB00FD0)

namespace offsets {
struct CDPMBEPDHIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56417u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB010E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDB00F80u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_BJLDMFEPHJG = 0xDB00FD0u;
    static constexpr int kSlot_BJLDMFEPHJG = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDPMBEPDHIG_TypeDefinitionIndex = 56417u;
#pragma pack(push, 1)
class CDPMBEPDHIG : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB010E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDPMBEPDHIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDPMBEPDHIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDB00F80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDPMBEPDHIG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDPMBEPDHIG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BJLDMFEPHJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJLDMFEPHJG { static constexpr ::std::uintptr_t rva = 0xDB00FD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BJLDMFEPHJG"; using Fn = Fn_BJLDMFEPHJG; };
    ::System::Void BJLDMFEPHJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDPMBEPDHIG_BJLDMFEPHJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDPMBEPDHIG_BJLDMFEPHJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BJLDMFEPHJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDPMBEPDHIG) == 0x18, "CDPMBEPDHIG size mismatch");
static_assert(offsetof(CDPMBEPDHIG, GGKGFABFGFE) == 0x10, "CDPMBEPDHIG.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
