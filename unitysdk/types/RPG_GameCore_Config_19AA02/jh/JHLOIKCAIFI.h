#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JHLOIKCAIFI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0AA560)
#define JHLOIKCAIFI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0AA530)
#define JHLOIKCAIFI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0AA570)

namespace offsets {
struct JHLOIKCAIFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22596u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOBKKDIECDO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0AA560u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0AA530u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0AA570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHLOIKCAIFI_TypeDefinitionIndex = 22596u;
#pragma pack(push, 1)
class JHLOIKCAIFI : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 DOBKKDIECDO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0AA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHLOIKCAIFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHLOIKCAIFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JHLOIKCAIFI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0AA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JHLOIKCAIFI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHLOIKCAIFI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JHLOIKCAIFI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHLOIKCAIFI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JHLOIKCAIFI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0AA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JHLOIKCAIFI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHLOIKCAIFI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JHLOIKCAIFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHLOIKCAIFI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHLOIKCAIFI) == 0x20, "JHLOIKCAIFI size mismatch");
static_assert(offsetof(JHLOIKCAIFI, DOBKKDIECDO) == 0x18, "JHLOIKCAIFI.DOBKKDIECDO offset mismatch");
UNITYSDK_DIAG_POP
