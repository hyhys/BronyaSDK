#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKFPKFPHBJO_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1724DC70)
#define FKFPKFPHBJO_U_U_C_U_DISPLAYCLASS24_0_SPAWNUICONTROLLER_B_0_OFFSET UNITYSDK_OFFSET(0x1724E6F0)

namespace offsets {
struct FKFPKFPHBJO__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76563u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_isDebugVideo = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1724DC70u;
    static constexpr ::std::uintptr_t kRva_m_SpawnUIController_b_u_0 = 0x1724E6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKFPKFPHBJO__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 76563u;
#pragma pack(push, 1)
class FKFPKFPHBJO__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::FKFPKFPHBJO* u_u_4_u_this; // 0x10
    ::System::Boolean isDebugVideo; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1724DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFPKFPHBJO_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFPKFPHBJO_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SpawnUIController_b_u_0 = ::UnityEngine::Shader* (*)(void*, ::CriWare::CriMana::MovieInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SpawnUIController_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1724E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SpawnUIController>b__0"; using Fn = Fn_m_SpawnUIController_b_u_0; };
    ::UnityEngine::Shader* m_SpawnUIController_b_u_0(::CriWare::CriMana::MovieInfo* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFPKFPHBJO_U_U_C_U_DISPLAYCLASS24_0_SPAWNUICONTROLLER_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, ::CriWare::CriMana::MovieInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFPKFPHBJO_U_U_C_U_DISPLAYCLASS24_0_SPAWNUICONTROLLER_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKFPKFPHBJO__u_u_c_u_DisplayClass24_0) == 0x20, "FKFPKFPHBJO__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(FKFPKFPHBJO__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x10, "FKFPKFPHBJO__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FKFPKFPHBJO__u_u_c_u_DisplayClass24_0, isDebugVideo) == 0x18, "FKFPKFPHBJO__u_u_c_u_DisplayClass24_0.isDebugVideo offset mismatch");
UNITYSDK_DIAG_POP
