#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEDDCDEFDCE_CTOR_OFFSET UNITYSDK_OFFSET(0x17127FD0)
#define FEDDCDEFDCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x17127F80)

namespace offsets {
struct FEDDCDEFDCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56553u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_FFCMNDCPBGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17127FD0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17127F80u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEDDCDEFDCE_TypeDefinitionIndex = 56553u;
#pragma pack(push, 1)
class FEDDCDEFDCE : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::System::Int32 FFCMNDCPBGN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17127FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEDDCDEFDCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEDDCDEFDCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17127F80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEDDCDEFDCE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEDDCDEFDCE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEDDCDEFDCE) == 0x20, "FEDDCDEFDCE size mismatch");
static_assert(offsetof(FEDDCDEFDCE, MCLLALGABAB) == 0x10, "FEDDCDEFDCE.MCLLALGABAB offset mismatch");
static_assert(offsetof(FEDDCDEFDCE, FFCMNDCPBGN) == 0x18, "FEDDCDEFDCE.FFCMNDCPBGN offset mismatch");
UNITYSDK_DIAG_POP
