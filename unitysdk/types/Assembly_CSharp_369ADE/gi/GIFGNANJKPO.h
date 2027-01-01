#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIFGNANJKPO_CTOR_OFFSET UNITYSDK_OFFSET(0x174C75A0)
#define GIFGNANJKPO_CLEAR_OFFSET UNITYSDK_OFFSET(0x174C7550)

namespace offsets {
struct GIFGNANJKPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60016u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_HBKECKOILDK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174C75A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x174C7550u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIFGNANJKPO_TypeDefinitionIndex = 60016u;
#pragma pack(push, 1)
class GIFGNANJKPO : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::System::Boolean HBKECKOILDK; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174C75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFGNANJKPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFGNANJKPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x174C7550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFGNANJKPO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFGNANJKPO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIFGNANJKPO) == 0x20, "GIFGNANJKPO size mismatch");
static_assert(offsetof(GIFGNANJKPO, GGKGFABFGFE) == 0x10, "GIFGNANJKPO.GGKGFABFGFE offset mismatch");
static_assert(offsetof(GIFGNANJKPO, HBKECKOILDK) == 0x18, "GIFGNANJKPO.HBKECKOILDK offset mismatch");
UNITYSDK_DIAG_POP
