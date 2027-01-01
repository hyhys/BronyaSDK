#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNKEKGNGMFK_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET UNITYSDK_OFFSET(0xD49B5B0)
#define PNKEKGNGMFK_U_U_C_U_DISPLAYCLASS1_1_CREATESTEP_B_2_OFFSET UNITYSDK_OFFSET(0xD49B5C0)

namespace offsets {
struct PNKEKGNGMFK__u_u_c_u_DisplayClass1_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51661u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playbackContext = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD49B5B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateStep_b_u_2 = 0xD49B5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNKEKGNGMFK__u_u_c_u_DisplayClass1_1_TypeDefinitionIndex = 51661u;
#pragma pack(push, 1)
class PNKEKGNGMFK__u_u_c_u_DisplayClass1_1 : public ::Il2CppObject {
public:
    ::PNDPEGGBAIM* playbackContext; // 0x10
    ::PNKEKGNGMFK__u_u_c_u_DisplayClass1_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD49B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKEKGNGMFK_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKEKGNGMFK_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateStep_b_u_2 = ::DEIPGFGBEMG* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CreateStep_b_u_2 { static constexpr ::std::uintptr_t rva = 0xD49B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateStep>b__2"; using Fn = Fn_m_CreateStep_b_u_2; };
    ::DEIPGFGBEMG* m_CreateStep_b_u_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKEKGNGMFK_U_U_C_U_DISPLAYCLASS1_1_CREATESTEP_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKEKGNGMFK_U_U_C_U_DISPLAYCLASS1_1_CREATESTEP_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNKEKGNGMFK__u_u_c_u_DisplayClass1_1) == 0x20, "PNKEKGNGMFK__u_u_c_u_DisplayClass1_1 size mismatch");
static_assert(offsetof(PNKEKGNGMFK__u_u_c_u_DisplayClass1_1, playbackContext) == 0x10, "PNKEKGNGMFK__u_u_c_u_DisplayClass1_1.playbackContext offset mismatch");
static_assert(offsetof(PNKEKGNGMFK__u_u_c_u_DisplayClass1_1, CS_u_8_u_locals1) == 0x18, "PNKEKGNGMFK__u_u_c_u_DisplayClass1_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
