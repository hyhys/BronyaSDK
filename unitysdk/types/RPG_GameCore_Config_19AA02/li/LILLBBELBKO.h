#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LILLBBELBKO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F186C60)
#define LILLBBELBKO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F186C30)
#define LILLBBELBKO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F186C70)

namespace offsets {
struct LILLBBELBKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22454u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F186C60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F186C30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F186C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LILLBBELBKO_TypeDefinitionIndex = 22454u;
#pragma pack(push, 1)
class LILLBBELBKO : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 ACCJKGEKHKP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F186C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILLBBELBKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILLBBELBKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LILLBBELBKO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F186C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LILLBBELBKO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILLBBELBKO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LILLBBELBKO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILLBBELBKO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LILLBBELBKO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F186C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LILLBBELBKO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILLBBELBKO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LILLBBELBKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILLBBELBKO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LILLBBELBKO) == 0x20, "LILLBBELBKO size mismatch");
static_assert(offsetof(LILLBBELBKO, ACCJKGEKHKP) == 0x18, "LILLBBELBKO.ACCJKGEKHKP offset mismatch");
UNITYSDK_DIAG_POP
