#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GCBOEGEPENO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE86E80)
#define GCBOEGEPENO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE86E40)
#define GCBOEGEPENO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE86E90)

namespace offsets {
struct GCBOEGEPENO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25498u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDHCICFNAOC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE86E80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE86E40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE86E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCBOEGEPENO_TypeDefinitionIndex = 25498u;
#pragma pack(push, 1)
class GCBOEGEPENO : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean KDHCICFNAOC; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE86E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOEGEPENO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOEGEPENO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GCBOEGEPENO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE86E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GCBOEGEPENO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOEGEPENO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GCBOEGEPENO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOEGEPENO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GCBOEGEPENO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE86E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GCBOEGEPENO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOEGEPENO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GCBOEGEPENO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOEGEPENO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCBOEGEPENO) == 0x20, "GCBOEGEPENO size mismatch");
static_assert(offsetof(GCBOEGEPENO, KDHCICFNAOC) == 0x18, "GCBOEGEPENO.KDHCICFNAOC offset mismatch");
UNITYSDK_DIAG_POP
