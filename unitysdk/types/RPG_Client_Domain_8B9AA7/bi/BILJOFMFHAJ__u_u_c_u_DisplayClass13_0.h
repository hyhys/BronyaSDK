#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E508600)
#define BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS13_0_DETERMINEBANCELLSCHEME_B_0_OFFSET UNITYSDK_OFFSET(0x1E5098F0)

namespace offsets {
struct BILJOFMFHAJ__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43437u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_boardSize = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E508600u;
    static constexpr ::std::uintptr_t kRva_u_u_DetermineBanCellScheme_b_u_0 = 0x1E5098F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BILJOFMFHAJ__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 43437u;
#pragma pack(push, 1)
class BILJOFMFHAJ__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2Int boardSize; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E508600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DetermineBanCellScheme_b_u_0 = ::System::Boolean (*)(void*, ::FEPMIILHIDF*, const ::MethodInfo*);
    struct Hook_u_u_DetermineBanCellScheme_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E5098F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DetermineBanCellScheme>b__0"; using Fn = Fn_u_u_DetermineBanCellScheme_b_u_0; };
    ::System::Boolean u_u_DetermineBanCellScheme_b_u_0(::FEPMIILHIDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS13_0_DETERMINEBANCELLSCHEME_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FEPMIILHIDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS13_0_DETERMINEBANCELLSCHEME_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BILJOFMFHAJ__u_u_c_u_DisplayClass13_0) == 0x18, "BILJOFMFHAJ__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(BILJOFMFHAJ__u_u_c_u_DisplayClass13_0, boardSize) == 0x10, "BILJOFMFHAJ__u_u_c_u_DisplayClass13_0.boardSize offset mismatch");
UNITYSDK_DIAG_POP
