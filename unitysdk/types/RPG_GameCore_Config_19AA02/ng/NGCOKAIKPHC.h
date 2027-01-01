#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NGCOKAIKPHC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2AF190)
#define NGCOKAIKPHC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2AF0D0)
#define NGCOKAIKPHC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2AF1A0)

namespace offsets {
struct NGCOKAIKPHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24465u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2AF190u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2AF0D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2AF1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGCOKAIKPHC_TypeDefinitionIndex = 24465u;
#pragma pack(push, 1)
class NGCOKAIKPHC : public ::RPG::GameCore::TaskConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2AF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGCOKAIKPHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGCOKAIKPHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NGCOKAIKPHC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2AF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NGCOKAIKPHC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGCOKAIKPHC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NGCOKAIKPHC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGCOKAIKPHC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NGCOKAIKPHC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2AF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NGCOKAIKPHC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGCOKAIKPHC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NGCOKAIKPHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGCOKAIKPHC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGCOKAIKPHC) == 0x18, "NGCOKAIKPHC size mismatch");
UNITYSDK_DIAG_POP
