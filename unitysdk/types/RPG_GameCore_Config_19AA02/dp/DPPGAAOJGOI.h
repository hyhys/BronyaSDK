#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/jk/JKMJGCFCMMC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LogicOperation.h"

#define DPPGAAOJGOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDA5180)
#define DPPGAAOJGOI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDA5150)
#define DPPGAAOJGOI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDA5190)

namespace offsets {
struct DPPGAAOJGOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19036u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAIAEKDKMMK = 0x10u;
    static constexpr ::std::size_t kField_ICLPIKEGNCA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDA5180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDA5150u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDA5190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPPGAAOJGOI_TypeDefinitionIndex = 19036u;
#pragma pack(push, 1)
class DPPGAAOJGOI : public ::JKMJGCFCMMC {
public:
    ::Il2CppArray<::JKMJGCFCMMC*>* AAIAEKDKMMK; // 0x10
    ::RPG::GameCore::LogicOperation ICLPIKEGNCA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDA5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPPGAAOJGOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPPGAAOJGOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DPPGAAOJGOI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDA5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DPPGAAOJGOI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPPGAAOJGOI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DPPGAAOJGOI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPPGAAOJGOI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DPPGAAOJGOI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDA5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DPPGAAOJGOI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPPGAAOJGOI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DPPGAAOJGOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPPGAAOJGOI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPPGAAOJGOI) == 0x20, "DPPGAAOJGOI size mismatch");
static_assert(offsetof(DPPGAAOJGOI, AAIAEKDKMMK) == 0x10, "DPPGAAOJGOI.AAIAEKDKMMK offset mismatch");
static_assert(offsetof(DPPGAAOJGOI, ICLPIKEGNCA) == 0x18, "DPPGAAOJGOI.ICLPIKEGNCA offset mismatch");
UNITYSDK_DIAG_POP
