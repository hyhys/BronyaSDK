#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC80DD20)
#define BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS9_1_UPDATEROLE_B_2_OFFSET UNITYSDK_OFFSET(0xC811F60)

namespace offsets {
struct BJPKBDFIHKF__u_u_c_u_DisplayClass9_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67732u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_craft = 0x18u;
    static constexpr ::std::size_t kField_trackDress = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC80DD20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRole_b_u_2 = 0xC811F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJPKBDFIHKF__u_u_c_u_DisplayClass9_1_TypeDefinitionIndex = 67732u;
#pragma pack(push, 1)
class BJPKBDFIHKF__u_u_c_u_DisplayClass9_1 : public ::Il2CppObject {
public:
    ::BJPKBDFIHKF__u_u_c_u_DisplayClass9_0* CS_u_8_u_locals1; // 0x10
    ::System::Boolean craft; // 0x18
    ::System::Boolean trackDress; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC80DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRole_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipDressEvent*, const ::MethodInfo*);
    struct Hook_m_UpdateRole_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC811F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateRole>b__2"; using Fn = Fn_m_UpdateRole_b_u_2; };
    ::System::Boolean m_UpdateRole_b_u_2(::RPG::Client::GridFightEquipDressEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS9_1_UPDATEROLE_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipDressEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS9_1_UPDATEROLE_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJPKBDFIHKF__u_u_c_u_DisplayClass9_1) == 0x20, "BJPKBDFIHKF__u_u_c_u_DisplayClass9_1 size mismatch");
static_assert(offsetof(BJPKBDFIHKF__u_u_c_u_DisplayClass9_1, CS_u_8_u_locals1) == 0x10, "BJPKBDFIHKF__u_u_c_u_DisplayClass9_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(BJPKBDFIHKF__u_u_c_u_DisplayClass9_1, craft) == 0x18, "BJPKBDFIHKF__u_u_c_u_DisplayClass9_1.craft offset mismatch");
static_assert(offsetof(BJPKBDFIHKF__u_u_c_u_DisplayClass9_1, trackDress) == 0x19, "BJPKBDFIHKF__u_u_c_u_DisplayClass9_1.trackDress offset mismatch");
UNITYSDK_DIAG_POP
