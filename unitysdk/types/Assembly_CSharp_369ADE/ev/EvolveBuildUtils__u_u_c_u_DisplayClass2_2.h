#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS2_2_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A3B90)
#define RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS2_2_SORTWEAPONLIST_B_3_OFFSET UNITYSDK_OFFSET(0xE1A3C00)
#define RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS2_2_SORTWEAPONLIST_B_4_OFFSET UNITYSDK_OFFSET(0xE1A3C10)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildUtils__u_u_c_u_DisplayClass2_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66445u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_toFindB = 0x10u;
    static constexpr ::std::size_t kField_toFindA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A3B90u;
    static constexpr ::std::uintptr_t kRva_m_SortWeaponList_b_u_3 = 0xE1A3C00u;
    static constexpr ::std::uintptr_t kRva_m_SortWeaponList_b_u_4 = 0xE1A3C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildUtils__u_u_c_u_DisplayClass2_2_TypeDefinitionIndex = 66445u;
#pragma pack(push, 1)
class EvolveBuildUtils__u_u_c_u_DisplayClass2_2 : public ::Il2CppObject {
public:
    ::System::UInt32 toFindB; // 0x10
    ::System::UInt32 toFindA; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A3B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS2_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS2_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortWeaponList_b_u_3 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SortWeaponList_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE1A3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortWeaponList>b__3"; using Fn = Fn_m_SortWeaponList_b_u_3; };
    ::System::Boolean m_SortWeaponList_b_u_3(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS2_2_SORTWEAPONLIST_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS2_2_SORTWEAPONLIST_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortWeaponList_b_u_4 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SortWeaponList_b_u_4 { static constexpr ::std::uintptr_t rva = 0xE1A3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortWeaponList>b__4"; using Fn = Fn_m_SortWeaponList_b_u_4; };
    ::System::Boolean m_SortWeaponList_b_u_4(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS2_2_SORTWEAPONLIST_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS2_2_SORTWEAPONLIST_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildUtils__u_u_c_u_DisplayClass2_2) == 0x18, "EvolveBuildUtils__u_u_c_u_DisplayClass2_2 size mismatch");
static_assert(offsetof(EvolveBuildUtils__u_u_c_u_DisplayClass2_2, toFindB) == 0x10, "EvolveBuildUtils__u_u_c_u_DisplayClass2_2.toFindB offset mismatch");
static_assert(offsetof(EvolveBuildUtils__u_u_c_u_DisplayClass2_2, toFindA) == 0x14, "EvolveBuildUtils__u_u_c_u_DisplayClass2_2.toFindA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
