#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JCILHCAJAFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F093490)
#define JCILHCAJAFM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F093460)
#define JCILHCAJAFM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0934A0)

namespace offsets {
struct JCILHCAJAFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22457u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCFCHKHEMPK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F093490u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F093460u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0934A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCILHCAJAFM_TypeDefinitionIndex = 22457u;
#pragma pack(push, 1)
class JCILHCAJAFM : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean DCFCHKHEMPK; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F093490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCILHCAJAFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCILHCAJAFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JCILHCAJAFM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F093460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JCILHCAJAFM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCILHCAJAFM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JCILHCAJAFM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCILHCAJAFM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JCILHCAJAFM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0934A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JCILHCAJAFM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCILHCAJAFM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JCILHCAJAFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCILHCAJAFM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCILHCAJAFM) == 0x20, "JCILHCAJAFM size mismatch");
static_assert(offsetof(JCILHCAJAFM, DCFCHKHEMPK) == 0x18, "JCILHCAJAFM.DCFCHKHEMPK offset mismatch");
UNITYSDK_DIAG_POP
