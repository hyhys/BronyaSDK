#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define IALHIKGIPOB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF53CA0)
#define IALHIKGIPOB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF53C70)
#define IALHIKGIPOB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF53CB0)

namespace offsets {
struct IALHIKGIPOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25254u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEABENMOPFF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF53CA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF53C70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF53CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IALHIKGIPOB_TypeDefinitionIndex = 25254u;
#pragma pack(push, 1)
class IALHIKGIPOB : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* IEABENMOPFF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF53CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALHIKGIPOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALHIKGIPOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IALHIKGIPOB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF53C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IALHIKGIPOB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALHIKGIPOB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IALHIKGIPOB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALHIKGIPOB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IALHIKGIPOB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF53CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IALHIKGIPOB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALHIKGIPOB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IALHIKGIPOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALHIKGIPOB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IALHIKGIPOB) == 0x20, "IALHIKGIPOB size mismatch");
static_assert(offsetof(IALHIKGIPOB, IEABENMOPFF) == 0x18, "IALHIKGIPOB.IEABENMOPFF offset mismatch");
UNITYSDK_DIAG_POP
