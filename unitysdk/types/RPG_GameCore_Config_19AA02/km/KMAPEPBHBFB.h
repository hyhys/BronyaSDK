#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KMAPEPBHBFB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F12F0C0)
#define KMAPEPBHBFB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F12F090)
#define KMAPEPBHBFB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F12F0D0)

namespace offsets {
struct KMAPEPBHBFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25420u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGJJCGGBCKK = 0x18u;
    static constexpr ::std::size_t kField_CHMCOKAIMGH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F12F0C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F12F090u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F12F0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMAPEPBHBFB_TypeDefinitionIndex = 25420u;
#pragma pack(push, 1)
class KMAPEPBHBFB : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::ChenLingFesPosition* PGJJCGGBCKK; // 0x18
    ::System::UInt32 CHMCOKAIMGH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F12F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMAPEPBHBFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMAPEPBHBFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KMAPEPBHBFB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F12F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KMAPEPBHBFB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMAPEPBHBFB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KMAPEPBHBFB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMAPEPBHBFB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KMAPEPBHBFB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F12F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KMAPEPBHBFB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMAPEPBHBFB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KMAPEPBHBFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMAPEPBHBFB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMAPEPBHBFB) == 0x28, "KMAPEPBHBFB size mismatch");
static_assert(offsetof(KMAPEPBHBFB, PGJJCGGBCKK) == 0x18, "KMAPEPBHBFB.PGJJCGGBCKK offset mismatch");
static_assert(offsetof(KMAPEPBHBFB, CHMCOKAIMGH) == 0x20, "KMAPEPBHBFB.CHMCOKAIMGH offset mismatch");
UNITYSDK_DIAG_POP
