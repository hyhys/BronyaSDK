#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ld/LDIHJENNBEE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define EHABKALGJOF_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C3730)
#define EHABKALGJOF_U_U_C_U_DISPLAYCLASS0_0_EXECUTE_B_0_OFFSET UNITYSDK_OFFSET(0x1E5C3790)

namespace offsets {
struct EHABKALGJOF__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38731u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_context = 0x10u;
    static constexpr ::std::size_t kField_positionDelta = 0x48u;
    static constexpr ::std::size_t kField_islandConfigID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5C3730u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_0 = 0x1E5C3790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHABKALGJOF__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 38731u;
#pragma pack(push, 1)
class EHABKALGJOF__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::LDIHJENNBEE context; // 0x10
    ::RPG::MVector2 positionDelta; // 0x48
    ::System::UInt32 islandConfigID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5C3730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHABKALGJOF_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHABKALGJOF_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E5C3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__0"; using Fn = Fn_m_Execute_b_u_0; };
    ::System::Void m_Execute_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHABKALGJOF_U_U_C_U_DISPLAYCLASS0_0_EXECUTE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHABKALGJOF_U_U_C_U_DISPLAYCLASS0_0_EXECUTE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHABKALGJOF__u_u_c_u_DisplayClass0_0) == 0x58, "EHABKALGJOF__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(EHABKALGJOF__u_u_c_u_DisplayClass0_0, context) == 0x10, "EHABKALGJOF__u_u_c_u_DisplayClass0_0.context offset mismatch");
static_assert(offsetof(EHABKALGJOF__u_u_c_u_DisplayClass0_0, positionDelta) == 0x48, "EHABKALGJOF__u_u_c_u_DisplayClass0_0.positionDelta offset mismatch");
static_assert(offsetof(EHABKALGJOF__u_u_c_u_DisplayClass0_0, islandConfigID) == 0x50, "EHABKALGJOF__u_u_c_u_DisplayClass0_0.islandConfigID offset mismatch");
UNITYSDK_DIAG_POP
