#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define HBGPFIKHPJC_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17667550)
#define HBGPFIKHPJC_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0x17667AF0)
#define HBGPFIKHPJC_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_1_OFFSET UNITYSDK_OFFSET(0x17667CB0)

namespace offsets {
struct HBGPFIKHPJC__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60867u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_transID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17667550u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_0 = 0x17667AF0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1 = 0x17667CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBGPFIKHPJC__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 60867u;
#pragma pack(push, 1)
class HBGPFIKHPJC__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::HBGPFIKHPJC* u_u_4_u_this; // 0x10
    ::System::Guid transID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17667550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGPFIKHPJC_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGPFIKHPJC_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17667AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__0"; using Fn = Fn_m_OnTaskBegin_b_u_0; };
    ::System::Void m_OnTaskBegin_b_u_0(::RPG::Client::LuaUIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGPFIKHPJC_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGPFIKHPJC_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1 { static constexpr ::std::uintptr_t rva = 0x17667CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1"; using Fn = Fn_m_OnTaskBegin_b_u_1; };
    ::System::Void m_OnTaskBegin_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGPFIKHPJC_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGPFIKHPJC_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBGPFIKHPJC__u_u_c_u_DisplayClass2_0) == 0x28, "HBGPFIKHPJC__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(HBGPFIKHPJC__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "HBGPFIKHPJC__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HBGPFIKHPJC__u_u_c_u_DisplayClass2_0, transID) == 0x18, "HBGPFIKHPJC__u_u_c_u_DisplayClass2_0.transID offset mismatch");
UNITYSDK_DIAG_POP
