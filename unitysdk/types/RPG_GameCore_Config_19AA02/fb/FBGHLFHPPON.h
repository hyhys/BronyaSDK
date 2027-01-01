#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FBGHLFHPPON_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE1E5D0)
#define FBGHLFHPPON_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE1E590)
#define FBGHLFHPPON_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE1E5E0)

namespace offsets {
struct FBGHLFHPPON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25253u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEABENMOPFF = 0x18u;
    static constexpr ::std::size_t kField_AODGNFHAPBL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE1E5D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE1E590u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE1E5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBGHLFHPPON_TypeDefinitionIndex = 25253u;
#pragma pack(push, 1)
class FBGHLFHPPON : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* IEABENMOPFF; // 0x18
    ::System::Boolean AODGNFHAPBL; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE1E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBGHLFHPPON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBGHLFHPPON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FBGHLFHPPON**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE1E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FBGHLFHPPON** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBGHLFHPPON_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FBGHLFHPPON**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBGHLFHPPON_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FBGHLFHPPON*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE1E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FBGHLFHPPON* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBGHLFHPPON_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FBGHLFHPPON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBGHLFHPPON_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBGHLFHPPON) == 0x28, "FBGHLFHPPON size mismatch");
static_assert(offsetof(FBGHLFHPPON, IEABENMOPFF) == 0x18, "FBGHLFHPPON.IEABENMOPFF offset mismatch");
static_assert(offsetof(FBGHLFHPPON, AODGNFHAPBL) == 0x20, "FBGHLFHPPON.AODGNFHAPBL offset mismatch");
UNITYSDK_DIAG_POP
