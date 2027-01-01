#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/bd/BDLLMBMMMJG.h"

#define PNKEKGNGMFK_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD49B1E0)
#define PNKEKGNGMFK_U_U_C_U_DISPLAYCLASS1_0_CREATESTEP_B_0_OFFSET UNITYSDK_OFFSET(0xD49B1F0)
#define PNKEKGNGMFK_U_U_C_U_DISPLAYCLASS1_0_CREATESTEP_B_1_OFFSET UNITYSDK_OFFSET(0xD49B390)

namespace offsets {
struct PNKEKGNGMFK__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51660u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_executionContext = 0x10u;
    static constexpr ::std::size_t kField_context = 0x38u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD49B1E0u;
    static constexpr ::std::uintptr_t kRva_m_CreateStep_b_u_0 = 0xD49B1F0u;
    static constexpr ::std::uintptr_t kRva_m_CreateStep_b_u_1 = 0xD49B390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNKEKGNGMFK__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 51660u;
#pragma pack(push, 1)
class PNKEKGNGMFK__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::BDLLMBMMMJG executionContext; // 0x10
    ::APKEHKECEMJ* context; // 0x38
    ::PNKEKGNGMFK* u_u_4_u_this; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD49B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKEKGNGMFK_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKEKGNGMFK_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateStep_b_u_0 = ::PNDPEGGBAIM* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateStep_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD49B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateStep>b__0"; using Fn = Fn_m_CreateStep_b_u_0; };
    ::PNDPEGGBAIM* m_CreateStep_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKEKGNGMFK_U_U_C_U_DISPLAYCLASS1_0_CREATESTEP_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNDPEGGBAIM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKEKGNGMFK_U_U_C_U_DISPLAYCLASS1_0_CREATESTEP_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateStep_b_u_1 = ::DEIPGFGBEMG* (*)(void*, ::PNDPEGGBAIM*, const ::MethodInfo*);
    struct Hook_m_CreateStep_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD49B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateStep>b__1"; using Fn = Fn_m_CreateStep_b_u_1; };
    ::DEIPGFGBEMG* m_CreateStep_b_u_1(::PNDPEGGBAIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKEKGNGMFK_U_U_C_U_DISPLAYCLASS1_0_CREATESTEP_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::PNDPEGGBAIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKEKGNGMFK_U_U_C_U_DISPLAYCLASS1_0_CREATESTEP_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNKEKGNGMFK__u_u_c_u_DisplayClass1_0) == 0x48, "PNKEKGNGMFK__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(PNKEKGNGMFK__u_u_c_u_DisplayClass1_0, executionContext) == 0x10, "PNKEKGNGMFK__u_u_c_u_DisplayClass1_0.executionContext offset mismatch");
static_assert(offsetof(PNKEKGNGMFK__u_u_c_u_DisplayClass1_0, context) == 0x38, "PNKEKGNGMFK__u_u_c_u_DisplayClass1_0.context offset mismatch");
static_assert(offsetof(PNKEKGNGMFK__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x40, "PNKEKGNGMFK__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
