#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/INLJLNCHJHB.h"

#define LMCMMPCAAHH_CTOR_OFFSET UNITYSDK_OFFSET(0xC784DF0)
#define LMCMMPCAAHH_CLEAR_OFFSET UNITYSDK_OFFSET(0xC784DA0)

namespace offsets {
struct LMCMMPCAAHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58021u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC784DF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC784DA0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMCMMPCAAHH_TypeDefinitionIndex = 58021u;
#pragma pack(push, 1)
class LMCMMPCAAHH : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::INLJLNCHJHB GMPGDEINODK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC784DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMCMMPCAAHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMCMMPCAAHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC784DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMCMMPCAAHH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMCMMPCAAHH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMCMMPCAAHH) == 0x20, "LMCMMPCAAHH size mismatch");
static_assert(offsetof(LMCMMPCAAHH, GGKGFABFGFE) == 0x10, "LMCMMPCAAHH.GGKGFABFGFE offset mismatch");
static_assert(offsetof(LMCMMPCAAHH, GMPGDEINODK) == 0x18, "LMCMMPCAAHH.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
