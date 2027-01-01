#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define MFDDEJCPLON_CTOR_OFFSET UNITYSDK_OFFSET(0xC925850)
#define MFDDEJCPLON_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xC925800)

namespace offsets {
struct MFDDEJCPLON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77855u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC925850u;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xC925800u;
    static constexpr int kSlot_OnClear = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFDDEJCPLON_TypeDefinitionIndex = 77855u;
#pragma pack(push, 1)
class MFDDEJCPLON : public ::MLKDDLHNNHH {
public:
    ::RPG::Client::PlanetFesFloatingController* EOBLJJBOBIN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC925850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDDEJCPLON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDDEJCPLON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xC925800u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDDEJCPLON_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDDEJCPLON_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFDDEJCPLON) == 0x28, "MFDDEJCPLON size mismatch");
static_assert(offsetof(MFDDEJCPLON, EOBLJJBOBIN) == 0x20, "MFDDEJCPLON.EOBLJJBOBIN offset mismatch");
UNITYSDK_DIAG_POP
