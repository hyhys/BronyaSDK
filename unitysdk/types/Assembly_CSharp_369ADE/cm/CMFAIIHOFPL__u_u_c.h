#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ke/KEHLFNHAMLA.h"

#define CMFAIIHOFPL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xED77390)
#define CMFAIIHOFPL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xED773C0)
#define CMFAIIHOFPL_U_U_C_INITPOINTCONTROLCONTEXT_B_7_0_OFFSET UNITYSDK_OFFSET(0xED773D0)
#define CMFAIIHOFPL_U_U_C_PROCESSLINETRACEONVISIBLECHANGEDCLOSURE_B_27_0_OFFSET UNITYSDK_OFFSET(0xED77430)

namespace offsets {
struct CMFAIIHOFPL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80742u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0xC740u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0xC748u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xC750u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xED77390u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED773C0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitPointControlContext_b_u_7_0 = 0xED773D0u;
    static constexpr ::std::uintptr_t kRva_u_u_ProcessLineTraceOnVisibleChangedClosure_b_u_27_0 = 0xED77430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMFAIIHOFPL__u_u_c_TypeDefinitionIndex = 80742u;
#pragma pack(push, 1)
class CMFAIIHOFPL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CMFAIIHOFPL__u_u_c_TypeDefinitionIndex, 0xC740u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CMFAIIHOFPL__u_u_c_TypeDefinitionIndex, 0xC748u));
    }
    [[nodiscard]] static ::CMFAIIHOFPL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CMFAIIHOFPL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CMFAIIHOFPL__u_u_c_TypeDefinitionIndex, 0xC750u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xED77390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFAIIHOFPL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFAIIHOFPL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED773C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFAIIHOFPL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFAIIHOFPL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitPointControlContext_b_u_7_0 = ::System::Int32 (*)(void*, ::KEHLFNHAMLA, ::KEHLFNHAMLA, const ::MethodInfo*);
    struct Hook_u_u_InitPointControlContext_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xED773D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitPointControlContext>b__7_0"; using Fn = Fn_u_u_InitPointControlContext_b_u_7_0; };
    ::System::Int32 u_u_InitPointControlContext_b_u_7_0(::KEHLFNHAMLA a1, ::KEHLFNHAMLA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFAIIHOFPL_U_U_C_INITPOINTCONTROLCONTEXT_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KEHLFNHAMLA, ::KEHLFNHAMLA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFAIIHOFPL_U_U_C_INITPOINTCONTROLCONTEXT_B_7_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ProcessLineTraceOnVisibleChangedClosure_b_u_27_0 = ::System::Void (*)(void*, ::CMFAIIHOFPL*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_u_u_ProcessLineTraceOnVisibleChangedClosure_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xED77430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ProcessLineTraceOnVisibleChangedClosure>b__27_0"; using Fn = Fn_u_u_ProcessLineTraceOnVisibleChangedClosure_b_u_27_0; };
    ::System::Void u_u_ProcessLineTraceOnVisibleChangedClosure_b_u_27_0(::CMFAIIHOFPL* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFAIIHOFPL_U_U_C_PROCESSLINETRACEONVISIBLECHANGEDCLOSURE_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMFAIIHOFPL*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFAIIHOFPL_U_U_C_PROCESSLINETRACEONVISIBLECHANGEDCLOSURE_B_27_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMFAIIHOFPL__u_u_c) == 0x10, "CMFAIIHOFPL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
