#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CMOKPGLKOOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD88730)
#define CMOKPGLKOOG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD88670)
#define CMOKPGLKOOG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD88740)

namespace offsets {
struct CMOKPGLKOOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20902u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD88730u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD88670u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD88740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMOKPGLKOOG_TypeDefinitionIndex = 20902u;
#pragma pack(push, 1)
class CMOKPGLKOOG : public ::RPG::GameCore::TaskConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD88730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOKPGLKOOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOKPGLKOOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CMOKPGLKOOG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD88670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CMOKPGLKOOG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOKPGLKOOG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CMOKPGLKOOG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOKPGLKOOG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CMOKPGLKOOG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD88740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CMOKPGLKOOG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOKPGLKOOG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CMOKPGLKOOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOKPGLKOOG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMOKPGLKOOG) == 0x18, "CMOKPGLKOOG size mismatch");
UNITYSDK_DIAG_POP
