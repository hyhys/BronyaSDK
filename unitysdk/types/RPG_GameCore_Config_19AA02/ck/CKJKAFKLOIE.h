#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtBehaviorFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CKJKAFKLOIE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD7A610)
#define CKJKAFKLOIE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD7A5E0)
#define CKJKAFKLOIE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD7A620)

namespace offsets {
struct CKJKAFKLOIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25315u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMBGNGMDJOM = 0x18u;
    static constexpr ::std::size_t kField_GLABDALNODL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD7A610u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD7A5E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD7A620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKJKAFKLOIE_TypeDefinitionIndex = 25315u;
#pragma pack(push, 1)
class CKJKAFKLOIE : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* NMBGNGMDJOM; // 0x18
    ::RPG::GameCore::RtBehaviorFlag GLABDALNODL; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD7A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJKAFKLOIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJKAFKLOIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CKJKAFKLOIE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD7A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CKJKAFKLOIE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJKAFKLOIE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CKJKAFKLOIE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJKAFKLOIE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CKJKAFKLOIE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD7A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CKJKAFKLOIE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJKAFKLOIE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CKJKAFKLOIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJKAFKLOIE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKJKAFKLOIE) == 0x28, "CKJKAFKLOIE size mismatch");
static_assert(offsetof(CKJKAFKLOIE, NMBGNGMDJOM) == 0x18, "CKJKAFKLOIE.NMBGNGMDJOM offset mismatch");
static_assert(offsetof(CKJKAFKLOIE, GLABDALNODL) == 0x20, "CKJKAFKLOIE.GLABDALNODL offset mismatch");
UNITYSDK_DIAG_POP
