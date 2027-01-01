#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGJANNFKDLK_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16BE90E0)
#define EGJANNFKDLK_U_U_C_U_DISPLAYCLASS8_0_SETUPBUFFLIST_B_0_OFFSET UNITYSDK_OFFSET(0x16BE93F0)

namespace offsets {
struct EGJANNFKDLK__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74391u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BE90E0u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupBuffList_b_u_0 = 0x16BE93F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGJANNFKDLK__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 74391u;
#pragma pack(push, 1)
class EGJANNFKDLK__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* buffData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BE90E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJANNFKDLK_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJANNFKDLK_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupBuffList_b_u_0 = ::System::Void (*)(void*, ::DLLDHFAAHEP*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_SetupBuffList_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16BE93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupBuffList>b__0"; using Fn = Fn_u_u_SetupBuffList_b_u_0; };
    ::System::Void u_u_SetupBuffList_b_u_0(::DLLDHFAAHEP* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJANNFKDLK_U_U_C_U_DISPLAYCLASS8_0_SETUPBUFFLIST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLLDHFAAHEP*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJANNFKDLK_U_U_C_U_DISPLAYCLASS8_0_SETUPBUFFLIST_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGJANNFKDLK__u_u_c_u_DisplayClass8_0) == 0x18, "EGJANNFKDLK__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(EGJANNFKDLK__u_u_c_u_DisplayClass8_0, buffData) == 0x10, "EGJANNFKDLK__u_u_c_u_DisplayClass8_0.buffData offset mismatch");
UNITYSDK_DIAG_POP
