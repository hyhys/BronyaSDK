#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define PLHBGIAIELH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3A68B0)
#define PLHBGIAIELH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3A6130)
#define PLHBGIAIELH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3A67F0)

namespace offsets {
struct PLHBGIAIELH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16737u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGFGJAFDMIM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3A68B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3A6130u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3A67F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLHBGIAIELH_TypeDefinitionIndex = 16737u;
#pragma pack(push, 1)
class PLHBGIAIELH : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean OGFGJAFDMIM; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3A68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHBGIAIELH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHBGIAIELH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PLHBGIAIELH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3A6130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PLHBGIAIELH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHBGIAIELH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PLHBGIAIELH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHBGIAIELH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PLHBGIAIELH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3A67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PLHBGIAIELH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHBGIAIELH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PLHBGIAIELH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHBGIAIELH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLHBGIAIELH) == 0x18, "PLHBGIAIELH size mismatch");
static_assert(offsetof(PLHBGIAIELH, OGFGJAFDMIM) == 0x10, "PLHBGIAIELH.OGFGJAFDMIM offset mismatch");
UNITYSDK_DIAG_POP
