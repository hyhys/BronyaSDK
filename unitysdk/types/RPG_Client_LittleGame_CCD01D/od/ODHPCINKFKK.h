#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODHPCINKFKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A13F0)
#define ODHPCINKFKK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9A1370)

namespace offsets {
struct ODHPCINKFKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45159u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A13F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E9A1370u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODHPCINKFKK_TypeDefinitionIndex = 45159u;
#pragma pack(push, 1)
class ODHPCINKFKK : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimLightningConfig* EABKOHGCHFP; // 0x10
    ::GHCBKKDBMMG* BPAPBAFOMCH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODHPCINKFKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODHPCINKFKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E9A1370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODHPCINKFKK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODHPCINKFKK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODHPCINKFKK) == 0x20, "ODHPCINKFKK size mismatch");
static_assert(offsetof(ODHPCINKFKK, EABKOHGCHFP) == 0x10, "ODHPCINKFKK.EABKOHGCHFP offset mismatch");
static_assert(offsetof(ODHPCINKFKK, BPAPBAFOMCH) == 0x18, "ODHPCINKFKK.BPAPBAFOMCH offset mismatch");
UNITYSDK_DIAG_POP
