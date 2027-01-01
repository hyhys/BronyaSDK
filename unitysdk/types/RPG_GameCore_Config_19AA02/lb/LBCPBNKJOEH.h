#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bl/BLGLCHAIDCK.h"

#define LBCPBNKJOEH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F15A320)
#define LBCPBNKJOEH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F15A2F0)
#define LBCPBNKJOEH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F15A330)

namespace offsets {
struct LBCPBNKJOEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16768u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDAIGIEMABD = 0x20u;
    static constexpr ::std::size_t kField_OMHICAKKBAN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F15A320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F15A2F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F15A330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBCPBNKJOEH_TypeDefinitionIndex = 16768u;
#pragma pack(push, 1)
class LBCPBNKJOEH : public ::BLGLCHAIDCK {
public:
    ::HCNODPOFADM* NDAIGIEMABD; // 0x20
    ::HCNODPOFADM* OMHICAKKBAN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F15A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCPBNKJOEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCPBNKJOEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LBCPBNKJOEH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F15A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LBCPBNKJOEH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCPBNKJOEH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LBCPBNKJOEH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCPBNKJOEH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LBCPBNKJOEH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F15A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LBCPBNKJOEH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCPBNKJOEH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LBCPBNKJOEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCPBNKJOEH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBCPBNKJOEH) == 0x30, "LBCPBNKJOEH size mismatch");
static_assert(offsetof(LBCPBNKJOEH, NDAIGIEMABD) == 0x20, "LBCPBNKJOEH.NDAIGIEMABD offset mismatch");
static_assert(offsetof(LBCPBNKJOEH, OMHICAKKBAN) == 0x28, "LBCPBNKJOEH.OMHICAKKBAN offset mismatch");
UNITYSDK_DIAG_POP
