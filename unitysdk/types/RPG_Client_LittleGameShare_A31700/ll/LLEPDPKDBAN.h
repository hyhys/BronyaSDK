#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/cn/CNLEEFGEKFB.h"

#define LLEPDPKDBAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E701F90)
#define LLEPDPKDBAN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E702020)
#define LLEPDPKDBAN_FINPIFMJJBM_OFFSET UNITYSDK_OFFSET(0x1E704CB0)

namespace offsets {
struct LLEPDPKDBAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39030u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_PFEAMLCIMDB = 0x20u;
    static constexpr ::std::size_t kField_GMLCPMIOAEF = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E701F90u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E702020u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_FINPIFMJJBM = 0x1E704CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLEPDPKDBAN_TypeDefinitionIndex = 39030u;
#pragma pack(push, 1)
class LLEPDPKDBAN : public ::Il2CppObject {
public:
    ::GMIFBFGDGJK* EEFMDEHLLFI; // 0x10
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x18
    ::CNLEEFGEKFB PFEAMLCIMDB; // 0x20
    ::CNLEEFGEKFB GMLCPMIOAEF; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GMIFBFGDGJK*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E701F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GMIFBFGDGJK* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLEPDPKDBAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMIFBFGDGJK*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLEPDPKDBAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E702020u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLEPDPKDBAN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLEPDPKDBAN_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FINPIFMJJBM = ::System::Void (*)(void*, ::CNLEEFGEKFB*, ::CNLEEFGEKFB*, const ::MethodInfo*);
    struct Hook_FINPIFMJJBM { static constexpr ::std::uintptr_t rva = 0x1E704CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FINPIFMJJBM"; using Fn = Fn_FINPIFMJJBM; };
    ::System::Void FINPIFMJJBM(::CNLEEFGEKFB* a1, ::CNLEEFGEKFB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLEPDPKDBAN_FINPIFMJJBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNLEEFGEKFB*, ::CNLEEFGEKFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLEPDPKDBAN_FINPIFMJJBM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLEPDPKDBAN) == 0x48, "LLEPDPKDBAN size mismatch");
static_assert(offsetof(LLEPDPKDBAN, EEFMDEHLLFI) == 0x10, "LLEPDPKDBAN.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(LLEPDPKDBAN, PDENFEFCAGN) == 0x18, "LLEPDPKDBAN.PDENFEFCAGN offset mismatch");
static_assert(offsetof(LLEPDPKDBAN, PFEAMLCIMDB) == 0x20, "LLEPDPKDBAN.PFEAMLCIMDB offset mismatch");
static_assert(offsetof(LLEPDPKDBAN, GMLCPMIOAEF) == 0x34, "LLEPDPKDBAN.GMLCPMIOAEF offset mismatch");
UNITYSDK_DIAG_POP
