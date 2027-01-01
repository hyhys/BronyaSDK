#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ck/CKFDNGOHNPC.h"

#define FGIBGCKPBHP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA20D0)
#define FGIBGCKPBHP_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1EAA1EF0)
#define FGIBGCKPBHP_UPDATE_B_0_0_OFFSET UNITYSDK_OFFSET(0x1EAA20E0)

namespace offsets {
struct FGIBGCKPBHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43827u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PINOPBHJIMP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA20D0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1EAA1EF0u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_0_0 = 0x1EAA20E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGIBGCKPBHP_TypeDefinitionIndex = 43827u;
#pragma pack(push, 1)
class FGIBGCKPBHP : public ::CKFDNGOHNPC {
public:
    ::System::Boolean PINOPBHJIMP; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIBGCKPBHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIBGCKPBHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1EAA1EF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIBGCKPBHP_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIBGCKPBHP_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_Update_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x1EAA20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__0_0"; using Fn = Fn_m_Update_b_u_0_0; };
    ::System::Void m_Update_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIBGCKPBHP_UPDATE_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIBGCKPBHP_UPDATE_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGIBGCKPBHP) == 0x20, "FGIBGCKPBHP size mismatch");
static_assert(offsetof(FGIBGCKPBHP, PINOPBHJIMP) == 0x18, "FGIBGCKPBHP.PINOPBHJIMP offset mismatch");
UNITYSDK_DIAG_POP
