#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TalkDialogDecorationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KIMKPNKNHFI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F117E60)
#define KIMKPNKNHFI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F117E30)
#define KIMKPNKNHFI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F117E70)

namespace offsets {
struct KIMKPNKNHFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22059u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGCENAJNDMO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F117E60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F117E30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F117E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIMKPNKNHFI_TypeDefinitionIndex = 22059u;
#pragma pack(push, 1)
class KIMKPNKNHFI : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TalkDialogDecorationType KGCENAJNDMO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F117E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIMKPNKNHFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIMKPNKNHFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KIMKPNKNHFI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F117E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KIMKPNKNHFI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIMKPNKNHFI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KIMKPNKNHFI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIMKPNKNHFI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KIMKPNKNHFI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F117E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KIMKPNKNHFI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIMKPNKNHFI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KIMKPNKNHFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIMKPNKNHFI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIMKPNKNHFI) == 0x20, "KIMKPNKNHFI size mismatch");
static_assert(offsetof(KIMKPNKNHFI, KGCENAJNDMO) == 0x18, "KIMKPNKNHFI.KGCENAJNDMO offset mismatch");
UNITYSDK_DIAG_POP
