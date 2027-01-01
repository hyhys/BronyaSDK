#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E508840)
#define BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS14_0_CREATECHIPMOLDS_B_0_OFFSET UNITYSDK_OFFSET(0x1E509B60)

namespace offsets {
struct BILJOFMFHAJ__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43438u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_requirement = 0x18u;
    static constexpr ::std::size_t kField_boardSize = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E508840u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateChipMolds_b_u_0 = 0x1E509B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BILJOFMFHAJ__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 43438u;
#pragma pack(push, 1)
class BILJOFMFHAJ__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::BILJOFMFHAJ* u_u_4_u_this; // 0x10
    ::PJPPGJEDCOG* requirement; // 0x18
    ::UnityEngine::Vector2Int boardSize; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E508840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateChipMolds_b_u_0 = ::CHGHIALKMFM* (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_u_u_CreateChipMolds_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E509B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateChipMolds>b__0"; using Fn = Fn_u_u_CreateChipMolds_b_u_0; };
    ::CHGHIALKMFM* u_u_CreateChipMolds_b_u_0(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS14_0_CREATECHIPMOLDS_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHGHIALKMFM* (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_U_U_C_U_DISPLAYCLASS14_0_CREATECHIPMOLDS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BILJOFMFHAJ__u_u_c_u_DisplayClass14_0) == 0x28, "BILJOFMFHAJ__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(BILJOFMFHAJ__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x10, "BILJOFMFHAJ__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BILJOFMFHAJ__u_u_c_u_DisplayClass14_0, requirement) == 0x18, "BILJOFMFHAJ__u_u_c_u_DisplayClass14_0.requirement offset mismatch");
static_assert(offsetof(BILJOFMFHAJ__u_u_c_u_DisplayClass14_0, boardSize) == 0x20, "BILJOFMFHAJ__u_u_c_u_DisplayClass14_0.boardSize offset mismatch");
UNITYSDK_DIAG_POP
