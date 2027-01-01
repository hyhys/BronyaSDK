#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KKJNKPCPICN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1215A0)
#define KKJNKPCPICN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F121560)
#define KKJNKPCPICN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1215B0)

namespace offsets {
struct KKJNKPCPICN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20851u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKJLMNLCMBK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1215A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F121560u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1215B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKJNKPCPICN_TypeDefinitionIndex = 20851u;
#pragma pack(push, 1)
class KKJNKPCPICN : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean KKJLMNLCMBK; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1215A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJNKPCPICN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJNKPCPICN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KKJNKPCPICN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F121560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KKJNKPCPICN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJNKPCPICN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KKJNKPCPICN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJNKPCPICN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KKJNKPCPICN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1215B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KKJNKPCPICN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJNKPCPICN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KKJNKPCPICN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJNKPCPICN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKJNKPCPICN) == 0x20, "KKJNKPCPICN size mismatch");
static_assert(offsetof(KKJNKPCPICN, KKJLMNLCMBK) == 0x18, "KKJNKPCPICN.KKJLMNLCMBK offset mismatch");
UNITYSDK_DIAG_POP
