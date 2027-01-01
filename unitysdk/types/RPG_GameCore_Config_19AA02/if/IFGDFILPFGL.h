#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsEmployeeStateType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IFGDFILPFGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF6A9D0)
#define IFGDFILPFGL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF6A7F0)

namespace offsets {
struct IFGDFILPFGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14498u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPNBEANGIGE = 0x10u;
    static constexpr ::std::size_t kField_BKEMOJMOLBB = 0x14u;
    static constexpr ::std::size_t kField_EJJIJCCPJHP = 0x18u;
    static constexpr ::std::size_t kField_CNHDBLLCFFB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF6A9D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF6A7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFGDFILPFGL_TypeDefinitionIndex = 14498u;
#pragma pack(push, 1)
class IFGDFILPFGL : public ::Il2CppObject {
public:
    ::System::UInt32 LPNBEANGIGE; // 0x10
    ::RPG::GameCore::LimaoNewsEmployeeStateType BKEMOJMOLBB; // 0x14
    ::RPG::Client::TextID EJJIJCCPJHP; // 0x18
    ::System::UInt32 CNHDBLLCFFB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF6A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGDFILPFGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGDFILPFGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IFGDFILPFGL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF6A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IFGDFILPFGL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGDFILPFGL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IFGDFILPFGL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGDFILPFGL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFGDFILPFGL) == 0x30, "IFGDFILPFGL size mismatch");
static_assert(offsetof(IFGDFILPFGL, LPNBEANGIGE) == 0x10, "IFGDFILPFGL.LPNBEANGIGE offset mismatch");
static_assert(offsetof(IFGDFILPFGL, BKEMOJMOLBB) == 0x14, "IFGDFILPFGL.BKEMOJMOLBB offset mismatch");
static_assert(offsetof(IFGDFILPFGL, EJJIJCCPJHP) == 0x18, "IFGDFILPFGL.EJJIJCCPJHP offset mismatch");
static_assert(offsetof(IFGDFILPFGL, CNHDBLLCFFB) == 0x28, "IFGDFILPFGL.CNHDBLLCFFB offset mismatch");
UNITYSDK_DIAG_POP
