#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBBAMLKCDKG_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF6E220)
#define JBBAMLKCDKG_U_U_C_U_DISPLAYCLASS9_0_FINDPATH_B_0_OFFSET UNITYSDK_OFFSET(0xBF6E270)
#define JBBAMLKCDKG_U_U_C_U_DISPLAYCLASS9_0_FINDPATH_B_1_OFFSET UNITYSDK_OFFSET(0xBF6E410)

namespace offsets {
struct JBBAMLKCDKG__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84456u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_point = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF6E220u;
    static constexpr ::std::uintptr_t kRva_u_u_FindPath_b_u_0 = 0xBF6E270u;
    static constexpr ::std::uintptr_t kRva_u_u_FindPath_b_u_1 = 0xBF6E410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBBAMLKCDKG__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 84456u;
#pragma pack(push, 1)
class JBBAMLKCDKG__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_1; // 0x10
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* point; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF6E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBAMLKCDKG_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBAMLKCDKG_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FindPath_b_u_0 = ::System::Boolean (*)(void*, ::FOACJPEHDKO*, const ::MethodInfo*);
    struct Hook_u_u_FindPath_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBF6E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FindPath>b__0"; using Fn = Fn_u_u_FindPath_b_u_0; };
    ::System::Boolean u_u_FindPath_b_u_0(::FOACJPEHDKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBAMLKCDKG_U_U_C_U_DISPLAYCLASS9_0_FINDPATH_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FOACJPEHDKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBAMLKCDKG_U_U_C_U_DISPLAYCLASS9_0_FINDPATH_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FindPath_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*);
    struct Hook_u_u_FindPath_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBF6E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FindPath>b__1"; using Fn = Fn_u_u_FindPath_b_u_1; };
    ::System::Boolean u_u_FindPath_b_u_1(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBAMLKCDKG_U_U_C_U_DISPLAYCLASS9_0_FINDPATH_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBAMLKCDKG_U_U_C_U_DISPLAYCLASS9_0_FINDPATH_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBBAMLKCDKG__u_u_c_u_DisplayClass9_0) == 0x20, "JBBAMLKCDKG__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(JBBAMLKCDKG__u_u_c_u_DisplayClass9_0, u_u_9_u_1) == 0x10, "JBBAMLKCDKG__u_u_c_u_DisplayClass9_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(JBBAMLKCDKG__u_u_c_u_DisplayClass9_0, point) == 0x18, "JBBAMLKCDKG__u_u_c_u_DisplayClass9_0.point offset mismatch");
UNITYSDK_DIAG_POP
