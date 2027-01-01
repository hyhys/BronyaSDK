#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BABKFMGGJAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED03F70)
#define BABKFMGGJAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED03F30)
#define BABKFMGGJAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED03F80)

namespace offsets {
struct BABKFMGGJAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22977u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x18u;
    static constexpr ::std::size_t kField_DIOGHCPEMMB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED03F70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED03F30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED03F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BABKFMGGJAM_TypeDefinitionIndex = 22977u;
#pragma pack(push, 1)
class BABKFMGGJAM : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* OENAMINOLLF; // 0x18
    ::System::Boolean DIOGHCPEMMB; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED03F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABKFMGGJAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABKFMGGJAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BABKFMGGJAM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED03F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BABKFMGGJAM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABKFMGGJAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BABKFMGGJAM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABKFMGGJAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BABKFMGGJAM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED03F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BABKFMGGJAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABKFMGGJAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BABKFMGGJAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABKFMGGJAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BABKFMGGJAM) == 0x28, "BABKFMGGJAM size mismatch");
static_assert(offsetof(BABKFMGGJAM, OENAMINOLLF) == 0x18, "BABKFMGGJAM.OENAMINOLLF offset mismatch");
static_assert(offsetof(BABKFMGGJAM, DIOGHCPEMMB) == 0x20, "BABKFMGGJAM.DIOGHCPEMMB offset mismatch");
UNITYSDK_DIAG_POP
