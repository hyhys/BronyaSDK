#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE3F1BD0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_U_DISPLAYCLASS12_0_UPDATE_B_0_OFFSET UNITYSDK_OFFSET(0xE3F1F10)

namespace RPG::Client {
namespace offsets {
struct GridFightAugmentInfo__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67015u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_augmentUpdate = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3F1BD0u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_0 = 0xE3F1F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAugmentInfo__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 67015u;
#pragma pack(push, 1)
class GridFightAugmentInfo__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::ECLKNNECNFK* augmentUpdate; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3F1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Update_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightAugment*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE3F1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__0"; using Fn = Fn_m_Update_b_u_0; };
    ::System::Boolean m_Update_b_u_0(::RPG::Client::GridFightAugment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_U_DISPLAYCLASS12_0_UPDATE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightAugment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTINFO_U_U_C_U_DISPLAYCLASS12_0_UPDATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAugmentInfo__u_u_c_u_DisplayClass12_0) == 0x18, "GridFightAugmentInfo__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(GridFightAugmentInfo__u_u_c_u_DisplayClass12_0, augmentUpdate) == 0x10, "GridFightAugmentInfo__u_u_c_u_DisplayClass12_0.augmentUpdate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
