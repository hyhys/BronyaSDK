#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBHBCLCLMKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCC6F0)
#define JBHBCLCLMKH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBCC690)

namespace offsets {
struct JBHBCLCLMKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43688u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_KKNCHPMEJFN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBCC6F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBCC690u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBHBCLCLMKH_TypeDefinitionIndex = 43688u;
#pragma pack(push, 1)
class JBHBCLCLMKH : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameLevelVariableCollection* EABKOHGCHFP; // 0x10
    ::HNEJODMMPKC* KKNCHPMEJFN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBCC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHBCLCLMKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHBCLCLMKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBCC690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHBCLCLMKH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHBCLCLMKH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBHBCLCLMKH) == 0x20, "JBHBCLCLMKH size mismatch");
static_assert(offsetof(JBHBCLCLMKH, EABKOHGCHFP) == 0x10, "JBHBCLCLMKH.EABKOHGCHFP offset mismatch");
static_assert(offsetof(JBHBCLCLMKH, KKNCHPMEJFN) == 0x18, "JBHBCLCLMKH.KKNCHPMEJFN offset mismatch");
UNITYSDK_DIAG_POP
