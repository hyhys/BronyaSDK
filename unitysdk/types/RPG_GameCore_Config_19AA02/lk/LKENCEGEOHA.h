#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LKENCEGEOHA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F194070)
#define LKENCEGEOHA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F194040)
#define LKENCEGEOHA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F194080)

namespace offsets {
struct LKENCEGEOHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25298u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_IFNAGLOMHBK = 0x20u;
    static constexpr ::std::size_t kField_CIHJDEJJNOA = 0x28u;
    static constexpr ::std::size_t kField_JEJPBIGFOOB = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F194070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F194040u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F194080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKENCEGEOHA_TypeDefinitionIndex = 25298u;
#pragma pack(push, 1)
class LKENCEGEOHA : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::RPG::GameCore::DynamicString* IFNAGLOMHBK; // 0x20
    ::System::Boolean CIHJDEJJNOA; // 0x28
    ::System::Boolean JEJPBIGFOOB; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F194070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKENCEGEOHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKENCEGEOHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LKENCEGEOHA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F194040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LKENCEGEOHA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKENCEGEOHA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LKENCEGEOHA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKENCEGEOHA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LKENCEGEOHA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F194080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LKENCEGEOHA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKENCEGEOHA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LKENCEGEOHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKENCEGEOHA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKENCEGEOHA) == 0x30, "LKENCEGEOHA size mismatch");
static_assert(offsetof(LKENCEGEOHA, HILNFHCPEAD) == 0x18, "LKENCEGEOHA.HILNFHCPEAD offset mismatch");
static_assert(offsetof(LKENCEGEOHA, IFNAGLOMHBK) == 0x20, "LKENCEGEOHA.IFNAGLOMHBK offset mismatch");
static_assert(offsetof(LKENCEGEOHA, CIHJDEJJNOA) == 0x28, "LKENCEGEOHA.CIHJDEJJNOA offset mismatch");
static_assert(offsetof(LKENCEGEOHA, JEJPBIGFOOB) == 0x29, "LKENCEGEOHA.JEJPBIGFOOB offset mismatch");
UNITYSDK_DIAG_POP
