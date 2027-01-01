#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FNGKGCPAIOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE67CF0)
#define FNGKGCPAIOK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE67CC0)
#define FNGKGCPAIOK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE67D00)

namespace offsets {
struct FNGKGCPAIOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21564u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x18u;
    static constexpr ::std::size_t kField_LLPIGJHNPNN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE67CF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE67CC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE67D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNGKGCPAIOK_TypeDefinitionIndex = 21564u;
#pragma pack(push, 1)
class FNGKGCPAIOK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* MNDFOPKBHKP; // 0x18
    ::RPG::GameCore::DynamicString* LLPIGJHNPNN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE67CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGKGCPAIOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGKGCPAIOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FNGKGCPAIOK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE67CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FNGKGCPAIOK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGKGCPAIOK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FNGKGCPAIOK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGKGCPAIOK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FNGKGCPAIOK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE67D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FNGKGCPAIOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGKGCPAIOK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FNGKGCPAIOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGKGCPAIOK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNGKGCPAIOK) == 0x28, "FNGKGCPAIOK size mismatch");
static_assert(offsetof(FNGKGCPAIOK, MNDFOPKBHKP) == 0x18, "FNGKGCPAIOK.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(FNGKGCPAIOK, LLPIGJHNPNN) == 0x20, "FNGKGCPAIOK.LLPIGJHNPNN offset mismatch");
UNITYSDK_DIAG_POP
