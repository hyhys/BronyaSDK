#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define PEGGLPEAHBI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F379F70)
#define PEGGLPEAHBI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F379F40)
#define PEGGLPEAHBI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F379F80)

namespace offsets {
struct PEGGLPEAHBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23945u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOLJGLDPJGK = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_EKGDOELGLFK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F379F70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F379F40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F379F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEGGLPEAHBI_TypeDefinitionIndex = 23945u;
#pragma pack(push, 1)
class PEGGLPEAHBI : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* HOLJGLDPJGK; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::System::Boolean EKGDOELGLFK; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F379F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGGLPEAHBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGGLPEAHBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PEGGLPEAHBI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F379F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PEGGLPEAHBI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGGLPEAHBI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PEGGLPEAHBI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGGLPEAHBI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PEGGLPEAHBI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F379F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PEGGLPEAHBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGGLPEAHBI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PEGGLPEAHBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGGLPEAHBI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEGGLPEAHBI) == 0x30, "PEGGLPEAHBI size mismatch");
static_assert(offsetof(PEGGLPEAHBI, HOLJGLDPJGK) == 0x18, "PEGGLPEAHBI.HOLJGLDPJGK offset mismatch");
static_assert(offsetof(PEGGLPEAHBI, HILNFHCPEAD) == 0x20, "PEGGLPEAHBI.HILNFHCPEAD offset mismatch");
static_assert(offsetof(PEGGLPEAHBI, EKGDOELGLFK) == 0x28, "PEGGLPEAHBI.EKGDOELGLFK offset mismatch");
UNITYSDK_DIAG_POP
