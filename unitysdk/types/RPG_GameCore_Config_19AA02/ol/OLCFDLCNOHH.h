#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DELOHEOCFBF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OLCFDLCNOHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F336370)
#define OLCFDLCNOHH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F336340)
#define OLCFDLCNOHH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F336380)

namespace offsets {
struct OLCFDLCNOHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24242u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F336370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F336340u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F336380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLCFDLCNOHH_TypeDefinitionIndex = 24242u;
#pragma pack(push, 1)
class OLCFDLCNOHH : public ::RPG::GameCore::TaskConfig {
public:
    ::DELOHEOCFBF GMPGDEINODK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F336370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLCFDLCNOHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLCFDLCNOHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OLCFDLCNOHH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F336340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OLCFDLCNOHH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLCFDLCNOHH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OLCFDLCNOHH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLCFDLCNOHH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OLCFDLCNOHH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F336380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OLCFDLCNOHH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLCFDLCNOHH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OLCFDLCNOHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLCFDLCNOHH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLCFDLCNOHH) == 0x20, "OLCFDLCNOHH size mismatch");
static_assert(offsetof(OLCFDLCNOHH, GMPGDEINODK) == 0x18, "OLCFDLCNOHH.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
