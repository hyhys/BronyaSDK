#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTaskConfig.h"

#define FENHNPHBIBA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE39230)
#define FENHNPHBIBA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE391E0)
#define FENHNPHBIBA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE39240)

namespace offsets {
struct FENHNPHBIBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17616u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJFKIIAHHJA = 0x10u;
    static constexpr ::std::size_t kField_HEOANNBNGEI = 0x18u;
    static constexpr ::std::size_t kField_ICGEPEDFMAL = 0x20u;
    static constexpr ::std::size_t kField_IANALINIBNG = 0x24u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_MAGEFLCHECM = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE39230u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE391E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE39240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FENHNPHBIBA_TypeDefinitionIndex = 17616u;
#pragma pack(push, 1)
class FENHNPHBIBA : public ::RPG::GameCore::MarbleTaskConfig {
public:
    ::System::String* BJFKIIAHHJA; // 0x10
    ::System::String* HEOANNBNGEI; // 0x18
    ::System::Int32 ICGEPEDFMAL; // 0x20
    ::System::Int32 IANALINIBNG; // 0x24
    ::RPG::GameCore::MarbleTarget HILNFHCPEAD; // 0x28
    ::System::UInt32 MAGEFLCHECM; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE39230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENHNPHBIBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENHNPHBIBA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FENHNPHBIBA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE391E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FENHNPHBIBA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENHNPHBIBA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FENHNPHBIBA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENHNPHBIBA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FENHNPHBIBA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE39240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FENHNPHBIBA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENHNPHBIBA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FENHNPHBIBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENHNPHBIBA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FENHNPHBIBA) == 0x30, "FENHNPHBIBA size mismatch");
static_assert(offsetof(FENHNPHBIBA, BJFKIIAHHJA) == 0x10, "FENHNPHBIBA.BJFKIIAHHJA offset mismatch");
static_assert(offsetof(FENHNPHBIBA, HEOANNBNGEI) == 0x18, "FENHNPHBIBA.HEOANNBNGEI offset mismatch");
static_assert(offsetof(FENHNPHBIBA, ICGEPEDFMAL) == 0x20, "FENHNPHBIBA.ICGEPEDFMAL offset mismatch");
static_assert(offsetof(FENHNPHBIBA, IANALINIBNG) == 0x24, "FENHNPHBIBA.IANALINIBNG offset mismatch");
static_assert(offsetof(FENHNPHBIBA, HILNFHCPEAD) == 0x28, "FENHNPHBIBA.HILNFHCPEAD offset mismatch");
static_assert(offsetof(FENHNPHBIBA, MAGEFLCHECM) == 0x2C, "FENHNPHBIBA.MAGEFLCHECM offset mismatch");
UNITYSDK_DIAG_POP
