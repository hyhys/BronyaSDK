#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define EEAOMAIPHGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDBE870)
#define EEAOMAIPHGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDBE6D0)

namespace offsets {
struct EEAOMAIPHGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18939u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKCKAJPAJCJ = 0x10u;
    static constexpr ::std::size_t kField_GMACMKDGHPP = 0x18u;
    static constexpr ::std::size_t kField_IFNAGLOMHBK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDBE870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDBE6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEAOMAIPHGE_TypeDefinitionIndex = 18939u;
#pragma pack(push, 1)
class EEAOMAIPHGE : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* NKCKAJPAJCJ; // 0x10
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* GMACMKDGHPP; // 0x18
    ::System::String* IFNAGLOMHBK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDBE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEAOMAIPHGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEAOMAIPHGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EEAOMAIPHGE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDBE6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EEAOMAIPHGE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEAOMAIPHGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EEAOMAIPHGE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEAOMAIPHGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEAOMAIPHGE) == 0x28, "EEAOMAIPHGE size mismatch");
static_assert(offsetof(EEAOMAIPHGE, NKCKAJPAJCJ) == 0x10, "EEAOMAIPHGE.NKCKAJPAJCJ offset mismatch");
static_assert(offsetof(EEAOMAIPHGE, GMACMKDGHPP) == 0x18, "EEAOMAIPHGE.GMACMKDGHPP offset mismatch");
static_assert(offsetof(EEAOMAIPHGE, IFNAGLOMHBK) == 0x20, "EEAOMAIPHGE.IFNAGLOMHBK offset mismatch");
UNITYSDK_DIAG_POP
