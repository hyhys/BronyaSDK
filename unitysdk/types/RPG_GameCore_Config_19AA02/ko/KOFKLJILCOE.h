#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KOFKLJILCOE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F142F40)
#define KOFKLJILCOE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F142E80)
#define KOFKLJILCOE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F142F50)

namespace offsets {
struct KOFKLJILCOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24247u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F142F40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F142E80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F142F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOFKLJILCOE_TypeDefinitionIndex = 24247u;
#pragma pack(push, 1)
class KOFKLJILCOE : public ::RPG::GameCore::TaskConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F142F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFKLJILCOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFKLJILCOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KOFKLJILCOE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F142E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KOFKLJILCOE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFKLJILCOE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KOFKLJILCOE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFKLJILCOE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KOFKLJILCOE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F142F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KOFKLJILCOE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFKLJILCOE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KOFKLJILCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFKLJILCOE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOFKLJILCOE) == 0x18, "KOFKLJILCOE size mismatch");
UNITYSDK_DIAG_POP
