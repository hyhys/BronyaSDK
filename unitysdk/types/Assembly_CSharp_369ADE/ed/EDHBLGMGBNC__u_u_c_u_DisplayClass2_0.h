#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDHBLGMGBNC_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x15CFE040)
#define EDHBLGMGBNC_U_U_C_U_DISPLAYCLASS2_0_GENERATEMIDDLEMISSIONPACKLIST_B_0_OFFSET UNITYSDK_OFFSET(0x15CFE070)

namespace offsets {
struct EDHBLGMGBNC__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69214u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_packMissionConfig = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15CFE040u;
    static constexpr ::std::uintptr_t kRva_u_u_GenerateMiddleMissionPackList_b_u_0 = 0x15CFE070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDHBLGMGBNC__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 69214u;
#pragma pack(push, 1)
class EDHBLGMGBNC__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::MiddleSinglePackMissionConfig* packMissionConfig; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15CFE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHBLGMGBNC_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHBLGMGBNC_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GenerateMiddleMissionPackList_b_u_0 = ::System::Boolean (*)(void*, ::EOPEINOKFCI*, const ::MethodInfo*);
    struct Hook_u_u_GenerateMiddleMissionPackList_b_u_0 { static constexpr ::std::uintptr_t rva = 0x15CFE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GenerateMiddleMissionPackList>b__0"; using Fn = Fn_u_u_GenerateMiddleMissionPackList_b_u_0; };
    ::System::Boolean u_u_GenerateMiddleMissionPackList_b_u_0(::EOPEINOKFCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHBLGMGBNC_U_U_C_U_DISPLAYCLASS2_0_GENERATEMIDDLEMISSIONPACKLIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EOPEINOKFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHBLGMGBNC_U_U_C_U_DISPLAYCLASS2_0_GENERATEMIDDLEMISSIONPACKLIST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDHBLGMGBNC__u_u_c_u_DisplayClass2_0) == 0x18, "EDHBLGMGBNC__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(EDHBLGMGBNC__u_u_c_u_DisplayClass2_0, packMissionConfig) == 0x10, "EDHBLGMGBNC__u_u_c_u_DisplayClass2_0.packMissionConfig offset mismatch");
UNITYSDK_DIAG_POP
