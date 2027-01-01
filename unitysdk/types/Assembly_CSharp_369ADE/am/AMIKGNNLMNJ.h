#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMIKGNNLMNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1709C1C0)
#define AMIKGNNLMNJ_OOENOOOHBMJ_OFFSET UNITYSDK_OFFSET(0x1709C1D0)
#define AMIKGNNLMNJ_MIBELCDAKBP_OFFSET UNITYSDK_OFFSET(0x1709C3D0)
#define AMIKGNNLMNJ_DHHHJEAOPAN_OFFSET UNITYSDK_OFFSET(0x1709C2C0)

namespace offsets {
struct AMIKGNNLMNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82136u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1709C1C0u;
    static constexpr ::std::uintptr_t kRva_OOENOOOHBMJ = 0x1709C1D0u;
    static constexpr ::std::uintptr_t kRva_MIBELCDAKBP = 0x1709C3D0u;
    static constexpr ::std::uintptr_t kRva_DHHHJEAOPAN = 0x1709C2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMIKGNNLMNJ_TypeDefinitionIndex = 82136u;
#pragma pack(push, 1)
class AMIKGNNLMNJ : public ::Il2CppObject {
public:
    ::OMNJCDDMLHI* EEFMDEHLLFI; // 0x10
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMFOOOLDECA*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1709C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMFOOOLDECA* a1, ::OMNJCDDMLHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIKGNNLMNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMFOOOLDECA*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIKGNNLMNJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OOENOOOHBMJ = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierState, const ::MethodInfo*);
    struct Hook_OOENOOOHBMJ { static constexpr ::std::uintptr_t rva = 0x1709C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOENOOOHBMJ"; using Fn = Fn_OOENOOOHBMJ; };
    ::System::Boolean OOENOOOHBMJ(::ALMFLCJCHKP* a1, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIKGNNLMNJ_OOENOOOHBMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIKGNNLMNJ_OOENOOOHBMJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIBELCDAKBP = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_MIBELCDAKBP { static constexpr ::std::uintptr_t rva = 0x1709C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIBELCDAKBP"; using Fn = Fn_MIBELCDAKBP; };
    ::System::Void MIBELCDAKBP(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIKGNNLMNJ_MIBELCDAKBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIKGNNLMNJ_MIBELCDAKBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHHHJEAOPAN = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierState, const ::MethodInfo*);
    struct Hook_DHHHJEAOPAN { static constexpr ::std::uintptr_t rva = 0x1709C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHHHJEAOPAN"; using Fn = Fn_DHHHJEAOPAN; };
    ::System::Boolean DHHHJEAOPAN(::ALMFLCJCHKP* a1, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIKGNNLMNJ_DHHHJEAOPAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIKGNNLMNJ_DHHHJEAOPAN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMIKGNNLMNJ) == 0x20, "AMIKGNNLMNJ size mismatch");
static_assert(offsetof(AMIKGNNLMNJ, EEFMDEHLLFI) == 0x10, "AMIKGNNLMNJ.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(AMIKGNNLMNJ, PDENFEFCAGN) == 0x18, "AMIKGNNLMNJ.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
