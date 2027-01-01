#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJLHLALFIAD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC71ED40)
#define LJLHLALFIAD_U_U_C_U_DISPLAYCLASS2_0_CREATEMARKINPRELAYOUTCOMMAND_B_0_OFFSET UNITYSDK_OFFSET(0xC7206C0)

namespace offsets {
struct LJLHLALFIAD__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85549u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_posCtrls = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC71ED40u;
    static constexpr ::std::uintptr_t kRva_m_CreateMarkInPreLayoutCommand_b_u_0 = 0xC7206C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJLHLALFIAD__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 85549u;
#pragma pack(push, 1)
class LJLHLALFIAD__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* posCtrls; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC71ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateMarkInPreLayoutCommand_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateMarkInPreLayoutCommand_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC7206C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateMarkInPreLayoutCommand>b__0"; using Fn = Fn_m_CreateMarkInPreLayoutCommand_b_u_0; };
    ::System::Void m_CreateMarkInPreLayoutCommand_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_U_U_C_U_DISPLAYCLASS2_0_CREATEMARKINPRELAYOUTCOMMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_U_U_C_U_DISPLAYCLASS2_0_CREATEMARKINPRELAYOUTCOMMAND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJLHLALFIAD__u_u_c_u_DisplayClass2_0) == 0x18, "LJLHLALFIAD__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(LJLHLALFIAD__u_u_c_u_DisplayClass2_0, posCtrls) == 0x10, "LJLHLALFIAD__u_u_c_u_DisplayClass2_0.posCtrls offset mismatch");
UNITYSDK_DIAG_POP
