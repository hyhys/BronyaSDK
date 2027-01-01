#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFGPEAIMBJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F10B7B0)
#define KFGPEAIMBJK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F10B6B0)

namespace offsets {
struct KFGPEAIMBJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11822u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x10u;
    static constexpr ::std::size_t kField_MNAKIEOGPDK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F10B7B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F10B6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFGPEAIMBJK_TypeDefinitionIndex = 11822u;
#pragma pack(push, 1)
class KFGPEAIMBJK : public ::Il2CppObject {
public:
    ::System::String* OENAMINOLLF; // 0x10
    ::System::UInt32 MNAKIEOGPDK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F10B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGPEAIMBJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGPEAIMBJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KFGPEAIMBJK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F10B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KFGPEAIMBJK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGPEAIMBJK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KFGPEAIMBJK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGPEAIMBJK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFGPEAIMBJK) == 0x20, "KFGPEAIMBJK size mismatch");
static_assert(offsetof(KFGPEAIMBJK, OENAMINOLLF) == 0x10, "KFGPEAIMBJK.OENAMINOLLF offset mismatch");
static_assert(offsetof(KFGPEAIMBJK, MNAKIEOGPDK) == 0x18, "KFGPEAIMBJK.MNAKIEOGPDK offset mismatch");
UNITYSDK_DIAG_POP
