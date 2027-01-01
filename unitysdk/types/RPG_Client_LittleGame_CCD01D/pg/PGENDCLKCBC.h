#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ck/CKFDNGOHNPC.h"

#define PGENDCLKCBC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA06100)
#define PGENDCLKCBC_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1EA05ED0)
#define PGENDCLKCBC_START_B_0_0_OFFSET UNITYSDK_OFFSET(0x1EA06110)

namespace offsets {
struct PGENDCLKCBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43829u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA06100u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1EA05ED0u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_0_0 = 0x1EA06110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGENDCLKCBC_TypeDefinitionIndex = 43829u;
#pragma pack(push, 1)
class PGENDCLKCBC : public ::CKFDNGOHNPC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA06100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENDCLKCBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENDCLKCBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1EA05ED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENDCLKCBC_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENDCLKCBC_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_Start_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Start_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x1EA06110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__0_0"; using Fn = Fn_m_Start_b_u_0_0; };
    ::System::Void m_Start_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENDCLKCBC_START_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENDCLKCBC_START_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGENDCLKCBC) == 0x18, "PGENDCLKCBC size mismatch");
UNITYSDK_DIAG_POP
