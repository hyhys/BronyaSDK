#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DODBAHAPCJA_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x13E8FAD0)
#define DODBAHAPCJA_U_U_C_U_DISPLAYCLASS4_0_ISGRIDBLOCKBYTUTORIAL_B_0_OFFSET UNITYSDK_OFFSET(0x13E901D0)

namespace offsets {
struct DODBAHAPCJA__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82079u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_coord = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E8FAD0u;
    static constexpr ::std::uintptr_t kRva_m_IsGridBlockByTutorial_b_u_0 = 0x13E901D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DODBAHAPCJA__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 82079u;
#pragma pack(push, 1)
class DODBAHAPCJA__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChenLingFesPosition* coord; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E8FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODBAHAPCJA_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODBAHAPCJA_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsGridBlockByTutorial_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesPosition*, const ::MethodInfo*);
    struct Hook_m_IsGridBlockByTutorial_b_u_0 { static constexpr ::std::uintptr_t rva = 0x13E901D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsGridBlockByTutorial>b__0"; using Fn = Fn_m_IsGridBlockByTutorial_b_u_0; };
    ::System::Boolean m_IsGridBlockByTutorial_b_u_0(::RPG::GameCore::ChenLingFesPosition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODBAHAPCJA_U_U_C_U_DISPLAYCLASS4_0_ISGRIDBLOCKBYTUTORIAL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODBAHAPCJA_U_U_C_U_DISPLAYCLASS4_0_ISGRIDBLOCKBYTUTORIAL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DODBAHAPCJA__u_u_c_u_DisplayClass4_0) == 0x18, "DODBAHAPCJA__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(DODBAHAPCJA__u_u_c_u_DisplayClass4_0, coord) == 0x10, "DODBAHAPCJA__u_u_c_u_DisplayClass4_0.coord offset mismatch");
UNITYSDK_DIAG_POP
