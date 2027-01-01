#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMFPKEKLNIK_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBE88480)
#define IMFPKEKLNIK_U_U_C_U_DISPLAYCLASS6_0_TESTRECYCLE_B_0_OFFSET UNITYSDK_OFFSET(0xBE88520)

namespace offsets {
struct IMFPKEKLNIK__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63428u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_recycledEntities = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE88480u;
    static constexpr ::std::uintptr_t kRva_m_TestRecycle_b_u_0 = 0xBE88520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMFPKEKLNIK__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 63428u;
#pragma pack(push, 1)
class IMFPKEKLNIK__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* recycledEntities; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE88480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMFPKEKLNIK_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMFPKEKLNIK_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TestRecycle_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_m_TestRecycle_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBE88520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TestRecycle>b__0"; using Fn = Fn_m_TestRecycle_b_u_0; };
    ::System::Boolean m_TestRecycle_b_u_0(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMFPKEKLNIK_U_U_C_U_DISPLAYCLASS6_0_TESTRECYCLE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMFPKEKLNIK_U_U_C_U_DISPLAYCLASS6_0_TESTRECYCLE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMFPKEKLNIK__u_u_c_u_DisplayClass6_0) == 0x18, "IMFPKEKLNIK__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(IMFPKEKLNIK__u_u_c_u_DisplayClass6_0, recycledEntities) == 0x10, "IMFPKEKLNIK__u_u_c_u_DisplayClass6_0.recycledEntities offset mismatch");
UNITYSDK_DIAG_POP
