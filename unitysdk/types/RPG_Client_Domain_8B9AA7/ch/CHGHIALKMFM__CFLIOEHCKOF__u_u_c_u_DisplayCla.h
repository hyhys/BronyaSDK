#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define CHGHIALKMFM_CFLIOEHCKOF_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E510C70)
#define CHGHIALKMFM_CFLIOEHCKOF_U_U_C_U_DISPLAYCLASS5_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0x1E510D80)

namespace offsets {
struct CHGHIALKMFM__CFLIOEHCKOF__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43425u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_boardSize = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E510C70u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0x1E510D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHGHIALKMFM__CFLIOEHCKOF__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 43425u;
#pragma pack(push, 1)
class CHGHIALKMFM__CFLIOEHCKOF__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::CHGHIALKMFM__CFLIOEHCKOF* u_u_4_u_this; // 0x10
    ::UnityEngine::Vector2Int boardSize; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E510C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGHIALKMFM_CFLIOEHCKOF_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGHIALKMFM_CFLIOEHCKOF_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::DIGCDGKOBMK* (*)(void*, ::AGNMGANBNAA*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E510D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::DIGCDGKOBMK* m_Create_b_u_0(::AGNMGANBNAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGHIALKMFM_CFLIOEHCKOF_U_U_C_U_DISPLAYCLASS5_0_CREATE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIGCDGKOBMK* (*)(void*, ::AGNMGANBNAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGHIALKMFM_CFLIOEHCKOF_U_U_C_U_DISPLAYCLASS5_0_CREATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHGHIALKMFM__CFLIOEHCKOF__u_u_c_u_DisplayClass5_0) == 0x20, "CHGHIALKMFM__CFLIOEHCKOF__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(CHGHIALKMFM__CFLIOEHCKOF__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "CHGHIALKMFM__CFLIOEHCKOF__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CHGHIALKMFM__CFLIOEHCKOF__u_u_c_u_DisplayClass5_0, boardSize) == 0x18, "CHGHIALKMFM__CFLIOEHCKOF__u_u_c_u_DisplayClass5_0.boardSize offset mismatch");
UNITYSDK_DIAG_POP
