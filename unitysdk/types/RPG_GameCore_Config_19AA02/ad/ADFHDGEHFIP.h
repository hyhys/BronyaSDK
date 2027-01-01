#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define ADFHDGEHFIP_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECBEAF0)
#define ADFHDGEHFIP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECBEAC0)
#define ADFHDGEHFIP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECBEB00)

namespace offsets {
struct ADFHDGEHFIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10547u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEHEFLHCENE = 0x18u;
    static constexpr ::std::size_t kField_DIOGHCPEMMB = 0x20u;
    static constexpr ::std::size_t kField_IIAJADPLGLH = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECBEAF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECBEAC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECBEB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADFHDGEHFIP_TypeDefinitionIndex = 10547u;
#pragma pack(push, 1)
class ADFHDGEHFIP : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* KEHEFLHCENE; // 0x18
    ::System::Boolean DIOGHCPEMMB; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 IIAJADPLGLH; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECBEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFHDGEHFIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFHDGEHFIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ADFHDGEHFIP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECBEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ADFHDGEHFIP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFHDGEHFIP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ADFHDGEHFIP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFHDGEHFIP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::ADFHDGEHFIP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECBEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ADFHDGEHFIP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFHDGEHFIP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ADFHDGEHFIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFHDGEHFIP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADFHDGEHFIP) == 0x28, "ADFHDGEHFIP size mismatch");
static_assert(offsetof(ADFHDGEHFIP, KEHEFLHCENE) == 0x18, "ADFHDGEHFIP.KEHEFLHCENE offset mismatch");
static_assert(offsetof(ADFHDGEHFIP, DIOGHCPEMMB) == 0x20, "ADFHDGEHFIP.DIOGHCPEMMB offset mismatch");
static_assert(offsetof(ADFHDGEHFIP, IIAJADPLGLH) == 0x24, "ADFHDGEHFIP.IIAJADPLGLH offset mismatch");
UNITYSDK_DIAG_POP
