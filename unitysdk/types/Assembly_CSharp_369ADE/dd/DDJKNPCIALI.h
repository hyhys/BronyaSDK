#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDJKNPCIALI_CTOR_OFFSET UNITYSDK_OFFSET(0xFB6DD30)
#define DDJKNPCIALI_CLEAR_OFFSET UNITYSDK_OFFSET(0xFB6DCE0)

namespace offsets {
struct DDJKNPCIALI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56013u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB6DD30u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFB6DCE0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDJKNPCIALI_TypeDefinitionIndex = 56013u;
#pragma pack(push, 1)
class DDJKNPCIALI : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::System::Int32 NALMBOOCCIN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB6DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJKNPCIALI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJKNPCIALI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFB6DCE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJKNPCIALI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJKNPCIALI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDJKNPCIALI) == 0x20, "DDJKNPCIALI size mismatch");
static_assert(offsetof(DDJKNPCIALI, MCLLALGABAB) == 0x10, "DDJKNPCIALI.MCLLALGABAB offset mismatch");
static_assert(offsetof(DDJKNPCIALI, NALMBOOCCIN) == 0x18, "DDJKNPCIALI.NALMBOOCCIN offset mismatch");
UNITYSDK_DIAG_POP
