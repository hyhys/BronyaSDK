#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIGJBHFHHAD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2D1980)
#define CIGJBHFHHAD_U_U_C_U_DISPLAYCLASS2_0_ONGROUPLOADED_B_0_OFFSET UNITYSDK_OFFSET(0xE2D1EE0)

namespace offsets {
struct CIGJBHFHHAD__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59668u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_regionBIndex = 0x18u;
    static constexpr ::std::size_t kField_regionAIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2D1980u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGroupLoaded_b_u_0 = 0xE2D1EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIGJBHFHHAD__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 59668u;
#pragma pack(push, 1)
class CIGJBHFHHAD__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::CIGJBHFHHAD* u_u_4_u_this; // 0x10
    ::System::Int32 regionBIndex; // 0x18
    ::System::Int32 regionAIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2D1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGJBHFHHAD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGJBHFHHAD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnGroupLoaded_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::AirlockEvent, const ::MethodInfo*);
    struct Hook_u_u_OnGroupLoaded_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2D1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGroupLoaded>b__0"; using Fn = Fn_u_u_OnGroupLoaded_b_u_0; };
    ::System::Void u_u_OnGroupLoaded_b_u_0(::System::Int32 a1, ::RPG::GameCore::AirlockEvent a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGJBHFHHAD_U_U_C_U_DISPLAYCLASS2_0_ONGROUPLOADED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::AirlockEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGJBHFHHAD_U_U_C_U_DISPLAYCLASS2_0_ONGROUPLOADED_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIGJBHFHHAD__u_u_c_u_DisplayClass2_0) == 0x20, "CIGJBHFHHAD__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(CIGJBHFHHAD__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "CIGJBHFHHAD__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CIGJBHFHHAD__u_u_c_u_DisplayClass2_0, regionBIndex) == 0x18, "CIGJBHFHHAD__u_u_c_u_DisplayClass2_0.regionBIndex offset mismatch");
static_assert(offsetof(CIGJBHFHHAD__u_u_c_u_DisplayClass2_0, regionAIndex) == 0x1C, "CIGJBHFHHAD__u_u_c_u_DisplayClass2_0.regionAIndex offset mismatch");
UNITYSDK_DIAG_POP
