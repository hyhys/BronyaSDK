#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define PHEIFPCCCOC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F38ABA0)
#define PHEIFPCCCOC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F38AB70)
#define PHEIFPCCCOC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F38ABB0)

namespace offsets {
struct PHEIFPCCCOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23597u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIMIIHEDKFM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F38ABA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F38AB70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F38ABB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHEIFPCCCOC_TypeDefinitionIndex = 23597u;
#pragma pack(push, 1)
class PHEIFPCCCOC : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* EIMIIHEDKFM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F38ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEIFPCCCOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEIFPCCCOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PHEIFPCCCOC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F38AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PHEIFPCCCOC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEIFPCCCOC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PHEIFPCCCOC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEIFPCCCOC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PHEIFPCCCOC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F38ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PHEIFPCCCOC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEIFPCCCOC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PHEIFPCCCOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEIFPCCCOC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHEIFPCCCOC) == 0x20, "PHEIFPCCCOC size mismatch");
static_assert(offsetof(PHEIFPCCCOC, EIMIIHEDKFM) == 0x18, "PHEIFPCCCOC.EIMIIHEDKFM offset mismatch");
UNITYSDK_DIAG_POP
