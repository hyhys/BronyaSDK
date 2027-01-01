#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JKMBAJLFMIP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0BF160)
#define JKMBAJLFMIP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0BF130)
#define JKMBAJLFMIP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0BF170)

namespace offsets {
struct JKMBAJLFMIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21222u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x18u;
    static constexpr ::std::size_t kField_CONJAMJKHBI = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_EKGDOELGLFK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0BF160u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0BF130u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0BF170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKMBAJLFMIP_TypeDefinitionIndex = 21222u;
#pragma pack(push, 1)
class JKMBAJLFMIP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* BJOCBPFKJDP; // 0x18
    ::RPG::GameCore::DynamicFloat* CONJAMJKHBI; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::System::Boolean EKGDOELGLFK; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0BF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMBAJLFMIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMBAJLFMIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JKMBAJLFMIP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0BF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JKMBAJLFMIP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMBAJLFMIP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JKMBAJLFMIP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMBAJLFMIP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JKMBAJLFMIP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0BF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JKMBAJLFMIP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMBAJLFMIP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JKMBAJLFMIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMBAJLFMIP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKMBAJLFMIP) == 0x38, "JKMBAJLFMIP size mismatch");
static_assert(offsetof(JKMBAJLFMIP, BJOCBPFKJDP) == 0x18, "JKMBAJLFMIP.BJOCBPFKJDP offset mismatch");
static_assert(offsetof(JKMBAJLFMIP, CONJAMJKHBI) == 0x20, "JKMBAJLFMIP.CONJAMJKHBI offset mismatch");
static_assert(offsetof(JKMBAJLFMIP, HILNFHCPEAD) == 0x28, "JKMBAJLFMIP.HILNFHCPEAD offset mismatch");
static_assert(offsetof(JKMBAJLFMIP, EKGDOELGLFK) == 0x30, "JKMBAJLFMIP.EKGDOELGLFK offset mismatch");
UNITYSDK_DIAG_POP
