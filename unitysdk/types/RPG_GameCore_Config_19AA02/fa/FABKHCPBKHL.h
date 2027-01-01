#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTaskConfig.h"

#define FABKHCPBKHL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE18140)
#define FABKHCPBKHL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE180F0)
#define FABKHCPBKHL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE18150)

namespace offsets {
struct FABKHCPBKHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17653u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KICLGMCEMNH = 0x10u;
    static constexpr ::std::size_t kField_HFPHJBGAJOJ = 0x18u;
    static constexpr ::std::size_t kField_DLHHFOLGFLP = 0x20u;
    static constexpr ::std::size_t kField_KHFBFFHFOCA = 0x28u;
    static constexpr ::std::size_t kField_HNMFDELHIEK = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE18140u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE180F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE18150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FABKHCPBKHL_TypeDefinitionIndex = 17653u;
#pragma pack(push, 1)
class FABKHCPBKHL : public ::RPG::GameCore::MarbleTaskConfig {
public:
    ::System::String* KICLGMCEMNH; // 0x10
    ::Il2CppArray<::HILBLEPGKKJ*>* HFPHJBGAJOJ; // 0x18
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* DLHHFOLGFLP; // 0x20
    ::System::Int32 KHFBFFHFOCA; // 0x28
    ::System::Boolean HNMFDELHIEK; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE18140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKHCPBKHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKHCPBKHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FABKHCPBKHL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE180F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FABKHCPBKHL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKHCPBKHL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FABKHCPBKHL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKHCPBKHL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FABKHCPBKHL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE18150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FABKHCPBKHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABKHCPBKHL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FABKHCPBKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABKHCPBKHL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FABKHCPBKHL) == 0x30, "FABKHCPBKHL size mismatch");
static_assert(offsetof(FABKHCPBKHL, KICLGMCEMNH) == 0x10, "FABKHCPBKHL.KICLGMCEMNH offset mismatch");
static_assert(offsetof(FABKHCPBKHL, HFPHJBGAJOJ) == 0x18, "FABKHCPBKHL.HFPHJBGAJOJ offset mismatch");
static_assert(offsetof(FABKHCPBKHL, DLHHFOLGFLP) == 0x20, "FABKHCPBKHL.DLHHFOLGFLP offset mismatch");
static_assert(offsetof(FABKHCPBKHL, KHFBFFHFOCA) == 0x28, "FABKHCPBKHL.KHFBFFHFOCA offset mismatch");
static_assert(offsetof(FABKHCPBKHL, HNMFDELHIEK) == 0x2C, "FABKHCPBKHL.HNMFDELHIEK offset mismatch");
UNITYSDK_DIAG_POP
