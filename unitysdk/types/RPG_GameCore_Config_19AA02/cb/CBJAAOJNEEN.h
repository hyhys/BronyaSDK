#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CBJAAOJNEEN_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB92670)
#define CBJAAOJNEEN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB92640)
#define CBJAAOJNEEN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB92680)

namespace offsets {
struct CBJAAOJNEEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20848u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMAAFAEHIGB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB92670u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB92640u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB92680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBJAAOJNEEN_TypeDefinitionIndex = 20848u;
#pragma pack(push, 1)
class CBJAAOJNEEN : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 KMAAFAEHIGB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB92670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJAAOJNEEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJAAOJNEEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CBJAAOJNEEN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB92640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CBJAAOJNEEN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJAAOJNEEN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CBJAAOJNEEN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJAAOJNEEN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CBJAAOJNEEN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB92680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CBJAAOJNEEN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJAAOJNEEN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CBJAAOJNEEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJAAOJNEEN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBJAAOJNEEN) == 0x20, "CBJAAOJNEEN size mismatch");
static_assert(offsetof(CBJAAOJNEEN, KMAAFAEHIGB) == 0x18, "CBJAAOJNEEN.KMAAFAEHIGB offset mismatch");
UNITYSDK_DIAG_POP
