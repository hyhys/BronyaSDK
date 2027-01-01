#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHCBCCNGOBL_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBD833B0)
#define IHCBCCNGOBL_U_U_C_U_DISPLAYCLASS13_0_SAVE_B_0_OFFSET UNITYSDK_OFFSET(0xBD83510)

namespace offsets {
struct IHCBCCNGOBL__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84905u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_savedData = 0x10u;
    static constexpr ::std::size_t kField_session = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD833B0u;
    static constexpr ::std::uintptr_t kRva_m_Save_b_u_0 = 0xBD83510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHCBCCNGOBL__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 84905u;
#pragma pack(push, 1)
class IHCBCCNGOBL__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* savedData; // 0x10
    ::FHOHODHOAIA* session; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD833B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCBCCNGOBL_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCBCCNGOBL_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Save_b_u_0 = ::Il2CppObject* (*)(void*, ::PMBMFHMKBNC*, const ::MethodInfo*);
    struct Hook_m_Save_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBD83510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Save>b__0"; using Fn = Fn_m_Save_b_u_0; };
    ::Il2CppObject* m_Save_b_u_0(::PMBMFHMKBNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCBCCNGOBL_U_U_C_U_DISPLAYCLASS13_0_SAVE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::PMBMFHMKBNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCBCCNGOBL_U_U_C_U_DISPLAYCLASS13_0_SAVE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHCBCCNGOBL__u_u_c_u_DisplayClass13_0) == 0x20, "IHCBCCNGOBL__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(IHCBCCNGOBL__u_u_c_u_DisplayClass13_0, savedData) == 0x10, "IHCBCCNGOBL__u_u_c_u_DisplayClass13_0.savedData offset mismatch");
static_assert(offsetof(IHCBCCNGOBL__u_u_c_u_DisplayClass13_0, session) == 0x18, "IHCBCCNGOBL__u_u_c_u_DisplayClass13_0.session offset mismatch");
UNITYSDK_DIAG_POP
