#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BIDMHFBILIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F811E90)
#define BIDMHFBILIO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F811E60)
#define BIDMHFBILIO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F811EA0)

namespace offsets {
struct BIDMHFBILIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25247u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_IFGDJCJIECP = 0x20u;
    static constexpr ::std::size_t kField_FHMKCLNLGOP = 0x28u;
    static constexpr ::std::size_t kField_JIAEPDIHNCH = 0x30u;
    static constexpr ::std::size_t kField_FKJPBMMCHFL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F811E90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F811E60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F811EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIDMHFBILIO_TypeDefinitionIndex = 25247u;
#pragma pack(push, 1)
class BIDMHFBILIO : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::Il2CppArray<::RPG::GameCore::RtProjectileOnHitList*>* IFGDJCJIECP; // 0x20
    ::RPG::GameCore::TargetEvaluator* FHMKCLNLGOP; // 0x28
    ::Il2CppArray<::RPG::GameCore::RtProjectileDataList*>* JIAEPDIHNCH; // 0x30
    ::System::Boolean FKJPBMMCHFL; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F811E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDMHFBILIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDMHFBILIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BIDMHFBILIO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F811E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BIDMHFBILIO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDMHFBILIO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BIDMHFBILIO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDMHFBILIO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BIDMHFBILIO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F811EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BIDMHFBILIO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDMHFBILIO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BIDMHFBILIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDMHFBILIO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIDMHFBILIO) == 0x40, "BIDMHFBILIO size mismatch");
static_assert(offsetof(BIDMHFBILIO, HILNFHCPEAD) == 0x18, "BIDMHFBILIO.HILNFHCPEAD offset mismatch");
static_assert(offsetof(BIDMHFBILIO, IFGDJCJIECP) == 0x20, "BIDMHFBILIO.IFGDJCJIECP offset mismatch");
static_assert(offsetof(BIDMHFBILIO, FHMKCLNLGOP) == 0x28, "BIDMHFBILIO.FHMKCLNLGOP offset mismatch");
static_assert(offsetof(BIDMHFBILIO, JIAEPDIHNCH) == 0x30, "BIDMHFBILIO.JIAEPDIHNCH offset mismatch");
static_assert(offsetof(BIDMHFBILIO, FKJPBMMCHFL) == 0x38, "BIDMHFBILIO.FKJPBMMCHFL offset mismatch");
UNITYSDK_DIAG_POP
