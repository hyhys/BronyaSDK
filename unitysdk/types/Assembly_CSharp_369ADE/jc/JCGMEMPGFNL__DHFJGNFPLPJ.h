#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCGMEMPGFNL_DHFJGNFPLPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBFABD10)
#define JCGMEMPGFNL_DHFJGNFPLPJ_MDOFJHCLPAC_OFFSET UNITYSDK_OFFSET(0xBFACC20)

namespace offsets {
struct JCGMEMPGFNL__DHFJGNFPLPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58548u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDKPNKAGNFO = 0x10u;
    static constexpr ::std::size_t kField_AHADHGCOFGI = 0x18u;
    static constexpr ::std::size_t kField_HIJFONCLIEC = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFABD10u;
    static constexpr ::std::uintptr_t kRva_MDOFJHCLPAC = 0xBFACC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCGMEMPGFNL__DHFJGNFPLPJ_TypeDefinitionIndex = 58548u;
#pragma pack(push, 1)
class JCGMEMPGFNL__DHFJGNFPLPJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::StageBattleEventRow* FDKPNKAGNFO; // 0x10
    ::System::Int32 AHADHGCOFGI; // 0x18
    ::System::Int32 HIJFONCLIEC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFABD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_DHFJGNFPLPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_DHFJGNFPLPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDOFJHCLPAC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MDOFJHCLPAC { static constexpr ::std::uintptr_t rva = 0xBFACC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOFJHCLPAC"; using Fn = Fn_MDOFJHCLPAC; };
    ::System::UInt32 MDOFJHCLPAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_DHFJGNFPLPJ_MDOFJHCLPAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_DHFJGNFPLPJ_MDOFJHCLPAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCGMEMPGFNL__DHFJGNFPLPJ) == 0x20, "JCGMEMPGFNL__DHFJGNFPLPJ size mismatch");
static_assert(offsetof(JCGMEMPGFNL__DHFJGNFPLPJ, FDKPNKAGNFO) == 0x10, "JCGMEMPGFNL__DHFJGNFPLPJ.FDKPNKAGNFO offset mismatch");
static_assert(offsetof(JCGMEMPGFNL__DHFJGNFPLPJ, AHADHGCOFGI) == 0x18, "JCGMEMPGFNL__DHFJGNFPLPJ.AHADHGCOFGI offset mismatch");
static_assert(offsetof(JCGMEMPGFNL__DHFJGNFPLPJ, HIJFONCLIEC) == 0x1C, "JCGMEMPGFNL__DHFJGNFPLPJ.HIJFONCLIEC offset mismatch");
UNITYSDK_DIAG_POP
