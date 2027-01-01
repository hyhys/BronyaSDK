#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CBEDDLHCKLD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB91F60)
#define CBEDDLHCKLD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB91F30)
#define CBEDDLHCKLD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB91F70)

namespace offsets {
struct CBEDDLHCKLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22497u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB91F60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB91F30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB91F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBEDDLHCKLD_TypeDefinitionIndex = 22497u;
#pragma pack(push, 1)
class CBEDDLHCKLD : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* HCDEOKNIGKG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB91F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEDDLHCKLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEDDLHCKLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CBEDDLHCKLD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB91F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CBEDDLHCKLD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEDDLHCKLD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CBEDDLHCKLD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEDDLHCKLD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CBEDDLHCKLD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB91F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CBEDDLHCKLD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEDDLHCKLD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CBEDDLHCKLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEDDLHCKLD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBEDDLHCKLD) == 0x20, "CBEDDLHCKLD size mismatch");
static_assert(offsetof(CBEDDLHCKLD, HCDEOKNIGKG) == 0x18, "CBEDDLHCKLD.HCDEOKNIGKG offset mismatch");
UNITYSDK_DIAG_POP
