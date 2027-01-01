#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PLHBGIAIELH.h"

#define OJGGBPBCJHL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3273A0)
#define OJGGBPBCJHL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F327370)
#define OJGGBPBCJHL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3273B0)

namespace offsets {
struct OJGGBPBCJHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16752u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJBFEBPANPE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3273A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F327370u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3273B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJGGBPBCJHL_TypeDefinitionIndex = 16752u;
#pragma pack(push, 1)
class OJGGBPBCJHL : public ::PLHBGIAIELH {
public:
    ::GINMPOCBEOL* GJBFEBPANPE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3273A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGGBPBCJHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGGBPBCJHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OJGGBPBCJHL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F327370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OJGGBPBCJHL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGGBPBCJHL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OJGGBPBCJHL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGGBPBCJHL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OJGGBPBCJHL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3273B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OJGGBPBCJHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGGBPBCJHL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OJGGBPBCJHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGGBPBCJHL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJGGBPBCJHL) == 0x20, "OJGGBPBCJHL size mismatch");
static_assert(offsetof(OJGGBPBCJHL, GJBFEBPANPE) == 0x18, "OJGGBPBCJHL.GJBFEBPANPE offset mismatch");
UNITYSDK_DIAG_POP
